using System;
using System.Collections.Generic;
using System.CommandLine;
using System.CommandLine.Invocation;
using System.CommandLine.Parsing;
using System.Linq;
using System.Reflection;
using System.Text.RegularExpressions;
using Simulator.Core.Console.Exceptions;
using Simulator.Core.Console.Logging;
using Simulator.Core.Console.Parsing;

namespace Simulator.Core.Console
{
    public class Shell
    {
        #region Private Fields
        private const BindingFlags c_bindingFlags = BindingFlags.NonPublic | BindingFlags.Public | BindingFlags.Static | BindingFlags.Instance;
        private const string c_instanceOptionName = "instance";
        private const string c_commandNameValidationRegEx = @"^[a-z0-9.]+$";

        private static readonly string[] s_predefinedOptions = new[]
        {
            c_instanceOptionName,
            "help",
            "version"
        };
        private static readonly SortedDictionary<string, object> s_instances = new();
        private static readonly SortedDictionary<string, Command> s_commands = new();

        private readonly AbstractLogger m_logger;
        #endregion

        #region Public Methods
        static Shell()
        {
            RegisterCommands();
        }

        public Shell(AbstractLogger logger)
        {
            m_logger = logger;
        }

        public static string RegisterCommandInstance(string name, object instance)
        {
            var actualName = name;

            // If the name already exists, make it unique by appending an index.
            for (var index = 1; s_instances.ContainsKey(actualName); index++)
            {
                actualName = $"{name} ({index})";
            }
            s_instances[actualName] = instance;
            // Return the actual name that was registered so the registrant can correctly deregister later.
            return actualName;
        }

        public static void DeregisterCommandInstance(string name)
        {
            if (!s_instances.ContainsKey(name))
            {
                throw new UnknownCommandInstanceException(name);
            }
            s_instances.Remove(name);
        }

        public void RunCommand(string input)
        {
            m_logger.Log(LogType.Input, input);

            (var commandName, var options) = GetCommandNameAndOptions(input);

            if (!s_commands.TryGetValue(commandName, out var command))
            {
                m_logger.Log(LogType.Error, $"Unrecognized command '{commandName}'.");
                return;
            }
            command.Invoke(options, m_logger);
        }
        #endregion

        #region Private Methods
        private static void RegisterCommands()
        {
            // Get all assemblies that might have a [Command] attribute somewhere.
            var assemblies = from assembly in AppDomain.CurrentDomain.GetAssemblies()
                             where !IgnoredAssemblies.c_prefixes.Any(prefix => assembly.GetName().Name.StartsWith(prefix))
                             select assembly;

            foreach (var assembly in assemblies)
            {
                // Find all methods that have a [Command] attribute.
                var methods = from type in assembly.GetTypes()
                              from method in type.GetMethods(c_bindingFlags)
                              where method.GetCustomAttribute<CommandAttribute>() != null
                              select method;

                foreach (var method in methods)
                {
                    RegisterCommand(method);
                }
            }
        }

        private static void RegisterCommand(MethodInfo method)
        {
            var commandAttribute = method.GetCustomAttribute<CommandAttribute>();

            // If the command we are trying to register already exists, someone fucked up.
            Assert
            (
                commandAttribute.Name,
                !s_commands.ContainsKey(commandAttribute.Name),
                "Command name already exists."
            );
            // Command names only allow a subset of character.
            Assert
            (
                commandAttribute.Name,
                Regex.IsMatch(commandAttribute.Name, c_commandNameValidationRegEx),
                $"Command name must match the RegEx '{c_commandNameValidationRegEx}'."
            );

            var command = new Command(commandAttribute.Name, commandAttribute.Description);
            // If we are registering an instance method as a command, the command requires
            // the parsing of an additional instance option.
            if (!method.IsStatic)
            {
                var instanceOption = new Option<string>($"--{c_instanceOptionName}", description: "The instance to execute this command on.");
                command.Add(instanceOption);
            }

            foreach (var parameter in method.GetParameters())
            {
                Assert
                (
                    commandAttribute.Name,
                    !s_predefinedOptions.Contains(parameter.Name),
                    $"Command uses the predefined parameter '{parameter.Name}'. Please choose a different name for your parameter."
                );
                command.Add(CreateOption(commandAttribute.Name, parameter));
            }
            command.SetHandler(context => InvokeDecoratedMethod(command, method, context));
            s_commands[command.Name] = command;
        }

        private static (string, string) GetCommandNameAndOptions(string input)
        {
            var commandName = input;
            var options = "";

            if (input.IndexOf(' ') is var indexOf && indexOf > 0)
            {
                commandName = input[..indexOf];
                options = input[(indexOf + 1)..];
            }
            return (commandName, options);
        }

        private static Option CreateOption(string name, ParameterInfo parameter)
        {
            var optionAttribute = parameter.GetCustomAttribute<OptionAttribute>();
            var optionName = optionAttribute?.Alias ?? parameter.Name;
            var optionDescription = optionAttribute?.Description ?? "";

            // We cannot use generics to create an instance of Option<T> so we must use reflection.
            var optionType = typeof(Option<>).MakeGenericType(parameter.ParameterType);

            var optionArguments = optionAttribute?.CustomParserType != null ?
                new[] { $"--{optionName}", CreateParseArgument(name, parameter, optionAttribute.CustomParserType), false, optionDescription } :
                new[] { $"--{optionName}", optionDescription };
            var option = Activator.CreateInstance(optionType, optionArguments) as Option;
            option.IsHidden = option.ValueType == typeof(ILogger);
            option.IsRequired = !parameter.IsOptional && !option.IsHidden;

            return option;
        }

        private static object CreateParseArgument(string name, ParameterInfo parameter, Type customParserType)
        {
            var implementsInterface = (from @interface in customParserType.GetInterfaces()
                                       select @interface.GetGenericTypeDefinition()).Contains(typeof(IOptionParser<>));
            var isDefaultConstructible = customParserType.GetConstructor(Type.EmptyTypes) != null;

            Assert
            (
                name,
                implementsInterface && isDefaultConstructible,
                $"Custom option parser specified for command option '{parameter.Name}' must implement interface '{nameof(IOptionParser<object>)}' and be default constructible."
            );

            var genericArgumentType = (from @interface in customParserType.GetInterfaces()
                                       where @interface.GetGenericTypeDefinition() == typeof(IOptionParser<>)
                                       select @interface.GetGenericArguments()[0]).First();

            Assert
            (
                name,
                genericArgumentType == parameter.ParameterType,
                $"Generic type of custom option parser doesn't match type of command option '{parameter.Name}': {genericArgumentType} != {parameter.ParameterType}"
            );

            var parseArgument = Delegate.CreateDelegate
            (
                typeof(ParseArgument<>).MakeGenericType(genericArgumentType),
                Activator.CreateInstance(customParserType),
                customParserType.GetMethod(nameof(IOptionParser<object>.Parse))
            );
            return parseArgument;
        }

        private static void InvokeDecoratedMethod(Command command, MethodInfo method, InvocationContext context)
        {
            object instance = null;
            var values = new List<object>();
            var logger = context.Console as ILogger;

            foreach (var option in command.Options)
            {
                // If we are dealing with an instance method, the first option will specify the instance to invoke the method on.
                if (option.Name == c_instanceOptionName)
                {
                    string instanceName = context.ParseResult.GetValueForOption(option) as string;

                    if (!s_instances.TryGetValue(instanceName, out instance))
                    {
                        logger.Log(LogType.Error, $"Unable to find instance '{instanceName}'. Did you forget to register it?");
                        return;
                    }

                    if (!IsSameOrDerived(instance.GetType(), method.DeclaringType))
                    {
                        logger.Log(LogType.Error, $"Unable to execute command '{command.Name}' on  instance '{instanceName}'.");
                        return;
                    }
                }
                // Inject the logger if the option is of type "ILogger".
                else if (option.ValueType == typeof(ILogger))
                {
                    values.Add(logger);
                }
                // Filter out the predefined options. Those will throw an exception if passed to the method.
                else if (!s_predefinedOptions.Contains(option.Name))
                {
                    values.Add(context.ParseResult.GetValueForOption(option) ?? Type.Missing);

                }
            }
            method.Invoke(instance, values.ToArray());
        }

        private static bool IsSameOrDerived(Type derived, Type @base)
        {
            return @base == derived.GetType() || @base.IsSubclassOf(derived.GetType());
        }

        private static void Assert(string commandName, bool condition, string message)
        {
            UnityEngine.Assertions.Assert.IsTrue(condition, $"The command '{commandName}' couldn't be registered: {message}");
        }

        [Command("help", "Displays all available commands.")]
        private static void Help(ILogger logger)
        {
            var maxCommandNameLength = (from commandName in s_commands.Keys select commandName.Length).Max();
            logger.Log(LogType.Output, $"{"Command:".PadRight(maxCommandNameLength + 4)}  Description:");

            foreach ((var commandName, var command) in s_commands)
            {
                logger.Log(LogType.Output, $"  {commandName.PadRight(maxCommandNameLength + 4)}  {command.Description}");
            }
        }

        [Command("clear", "Clears the terminal.")]
        private static void Clear(ILogger logger)
        {
            logger.Clear();
        }

        [Command("instances", "Displays all instances commands can be executed on.")]
        private static void Instances(ILogger logger)
        {
            if (s_instances.Count == 0)
            {
                logger.Log(LogType.Output, "Currently no instances are registered.");
                return;
            }
            int maxInstanceNameLength = (from instanceName in s_instances.Keys select instanceName.Length).Max();
            logger.Log(LogType.Output, $"{"Instance:".PadRight(maxInstanceNameLength + 4)}  Type:");

            foreach ((var instanceName, var instance) in s_instances)
            {
                logger.Log(LogType.Output, $"  {instanceName.PadRight(maxInstanceNameLength + 4)}  {instance.GetType()}");
            }
        }
        #endregion

        #region Public Classes, Enums and Structs
        [AttributeUsage(AttributeTargets.Method, AllowMultiple = false, Inherited = true)]
        public class CommandAttribute : Attribute
        {
            #region Public Properties
            public string Name { get; private set; }
            public string Description { get; private set; }
            #endregion

            #region Public Methods
            public CommandAttribute(string name, string description = "")
            {
                Name = name;
                Description = description;
            }
            #endregion
        }

        [AttributeUsage(AttributeTargets.Parameter, AllowMultiple = true, Inherited = true)]
        public class OptionAttribute : Attribute
        {
            #region Public Properties
            public string Alias { get; private set; }
            public string Description { get; private set; }
            public Type CustomParserType { get; private set; }
            #endregion

            #region Public Methods
            public OptionAttribute(string alias = null, string description = null, Type customParserType = null)
            {
                Alias = alias;
                Description = description;
                CustomParserType = customParserType;
            }
            #endregion
        }
        #endregion
    }
}