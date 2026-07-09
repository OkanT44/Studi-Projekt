using System;
using System.Collections.Generic;
using System.Linq;
using System.Reflection;
using UnityEngine;
using UnityEngine.AddressableAssets;
using UnityEngine.Assertions;
using UnityEngine.UIElements;

namespace Simulator.Core.OS
{
    public class ApplicationDatabase : Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-application-database";
        private const string c_entryContainerElementName = c_elementName + "__entry-container";
        private const string c_entryElementName = c_elementName + "__entry";
        private const string c_entryIconElementName = c_entryElementName + "-icon";
        private const string c_entryLabelElementName = c_entryElementName + "-label";

        private static Dictionary<Type, ApplicationInfo> s_applicationInfos;
        #endregion

        #region Public Methods
        static ApplicationDatabase()
        {
            Initialize();
        }

        public static ApplicationInfo GetApplicationInfo(Type applicationType)
        {
            Assert.IsTrue(applicationType.IsSubclassOf(typeof(Application)), $"Cannot retrieve application name for type '{applicationType}' because it doesn't inherit from class '{nameof(Application)}'.");

            if (s_applicationInfos.TryGetValue(applicationType, out var applicationInfo))
            {
                return applicationInfo;
            }
            return null;
        }

        public static ApplicationInfo GetApplicationInfo<T>() where T : Application
        {
            return GetApplicationInfo(typeof(T));
        }

        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/ApplicationDatabase").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                // Populate the application database's UI with the available applications.
                foreach (var (type, applicationInfo) in s_applicationInfos)
                {
                    if (type.GetCustomAttribute<HiddenAttribute>() != null)
                    {
                        continue;
                    }

                    // Only applications that have a parameterless constructor are added to the application database's UI.
                    // The rationale behind this decision is simple: The operating system needs to instantiate
                    // an application when the user selects it in the application database's UI. If the instantiation requires
                    // arguments, then the operating system has to choose which arguments to pass to the constructor
                    // which is an impossible task.
                    if (type.GetConstructor(Type.EmptyTypes) == null)
                    {
                        if (Debug.isDebugBuild)
                        {
                            Debug.Log($"Not adding application of type \"{type}\" to the application database because it does not possess a parameterless constructor.");
                        }
                        continue;
                    }

                    var icon = new VisualElement()
                    {
                        name = c_entryIconElementName,
                        style = { backgroundImage = new StyleBackground(applicationInfo.Icon) }
                    };
                    var label = new Label()
                    {
                        name = c_entryLabelElementName,
                        text = applicationInfo.Name
                    };

                    var visualEntry = new Button() { name = c_entryElementName };
                    visualEntry.clicked += () => OperatingSystem.Instance.OpenWindow(type, applicationInfo.Name, applicationInfo.Icon);
                    visualEntry.Add(icon);
                    visualEntry.Add(label);

                    this.Q<VisualElement>(c_entryContainerElementName).Add(visualEntry);
                }

            };
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            Initialize();
        }

        private static void Initialize()
        {

            // Get all assemblies that might have an [ApplicationDatabase.Entry] attribute somewhere.
            var assemblies = from assembly in AppDomain.CurrentDomain.GetAssemblies()
                             where !IgnoredAssemblies.c_prefixes.Any(prefix => assembly.GetName().Name.StartsWith(prefix))
                             select assembly;

            // Find all types that have an [ApplicationDatabase.Entry] attribute and inherit from VisualElement.
            var queryResults = from assembly in assemblies
                               from type in assembly.GetTypes()
                               where type.GetCustomAttribute<EntryAttribute>() != null &&
                                     type.IsSubclassOf(typeof(VisualElement))
                               select (type, type.GetCustomAttribute<EntryAttribute>());

            s_applicationInfos = new();

            foreach (var (type, attribute) in queryResults)
            {
                s_applicationInfos[type] = new ApplicationInfo
                (
                    string.IsNullOrEmpty(attribute.Name) ? type.Name.ToTitleCase() : attribute.Name,
                    Addressables.LoadAssetAsync<Sprite>(string.IsNullOrEmpty(attribute.IconAddressable) ? "Textures/UnknownApplication" : attribute.IconAddressable).WaitForCompletion()
                );
            }

            // Technically dictionaries do not gurantee that elements remain ordered (it's an implementation detail). But it works in our case. :^)
            s_applicationInfos = s_applicationInfos.OrderBy(keyValuePair => keyValuePair.Value.Name).ToDictionary(keyValuePair => keyValuePair.Key, keyValuePair => keyValuePair.Value);
        }
        #endregion

        #region Public Classes, Enums and Structs
        [AttributeUsage(AttributeTargets.Class, AllowMultiple = false, Inherited = false)]
        public class EntryAttribute : Attribute
        {
            #region Public Properties
            public string Name { get; private set; }
            public string IconAddressable { get; private set; }
            #endregion

            #region Public Methods
            public EntryAttribute(string name = null, string iconAddressable = null)
            {
                Name = name;
                IconAddressable = iconAddressable;
            }
            #endregion
        }

        [AttributeUsage(AttributeTargets.Class, AllowMultiple = false, Inherited = false)]
        public class HiddenAttribute : Attribute { }
        #endregion
    }
}