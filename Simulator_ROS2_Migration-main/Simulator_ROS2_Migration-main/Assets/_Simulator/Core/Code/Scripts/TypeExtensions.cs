using System;

namespace Simulator.Core
{
    /// <summary>
    /// Various extensions methods for <see cref="Type"/> instances.
    /// </summary>
    public static class TypeExtensions
    {
        #region Public Methods
        /// <summary>
        /// Checks whether the given enumeration instance has no flags set.
        /// </summary>
        ///
        /// <param name="type">The type must equal the type of the instance parameter.</param>
        /// <param name="instance">The enumeration instance to check. The underlying type should represent a bit field.</param>
        /// <returns>True if the enumeration instance has no flags set.</returns>
        public static bool HasNoFlags(this Type type, Enum instance)
        {
            AssertIsEnum(type);

            foreach (var flag in Enum.GetValues(type))
            {
                if (HasFlags(type, instance, flag))
                {
                    return false;
                }
            }
            return true;
        }

        /// <summary>
        /// Checks whether the given enumeration instance has all flags set.
        /// </summary>
        ///
        /// <param name="type">The type must equal the type of the instance parameter.</param>
        /// <param name="instance">The enumeration instance to check. The underlying type should represent a bit field.</param>
        /// <returns>True if the enumeration instance has all flags set.</returns>
        public static bool HasAllFlags(this Type type, Enum instance)
        {
            AssertIsEnum(type);

            foreach (var flag in Enum.GetValues(type))
            {
                if (!HasFlags(type, instance, flag))
                {
                    return false;
                }
            }
            return true;
        }


        /// <summary>
        /// Checks whether the given enumeration instance has all or any of the specified flags set.
        /// </summary>
        ///
        /// <param name="type">The type must equal the type of the instance parameter.</param>
        /// <param name="instance">The enumeration instance to check. The underlying type should represent a bit field.</param>
        /// <param name="flags">The flags to check for. This parameter has to be of the same type as the enumeration instance.</param>
        /// <param name="any">If false, the instance parameter has to have all flags set, else any flag being set suffices.</param>
        /// <returns>Depending on the any parameter, true if instance has all or any flags specified by the flags parameter.</returns>
        public static bool HasFlags(this Type type, Enum instance, object flags, bool any = false)
        {
            AssertIsEnum(type);

            // Adapted from https://stackoverflow.com/a/55517283.
            if (any)
            {
                if (Enum.GetUnderlyingType(type) == typeof(ulong))
                {
                    return (Convert.ToUInt64(instance) & Convert.ToUInt64(flags)) != 0;
                }
                else
                {
                    return (Convert.ToInt64(instance) & Convert.ToInt64(flags)) != 0;
                }
            }
            else
            {
                if (Enum.GetUnderlyingType(type) == typeof(ulong))
                {
                    return (Convert.ToUInt64(instance) & Convert.ToUInt64(flags)) == Convert.ToUInt64(flags);
                }
                else
                {
                    return (Convert.ToInt64(instance) & Convert.ToInt64(flags)) == Convert.ToInt64(flags);
                }
            }
        }

        /// <summary>
        /// Given an enumeration instance, returns a copy with...
        /// <list type="bullet">
        ///     <item>
        ///         <description>the flags specified by the flags paremeter set if the <c>set</c> parameter equals true.</description>
        ///     </item>
        ///      <item>
        ///         <description>the flags specified by the flags parameter cleared if the <c>set</c> parameter equals false.</description>
        ///     </item>
        /// </list>
        /// </summary>
        ///
        /// <param name="type">The type must equal the type of the instance parameter.</param>
        /// <param name="instance">The instance to check. The underlying type should represent a bit field.</param>
        /// <param name="flags">The flags to set/clear. This parameter has to be of the same type as the enumeration instance.</param>
        /// <param name="set">If true, sets the flags specified. If false, clears the flags specified.</param>
        /// <returns>The modified copy of the enumeration instance.</returns>
        public static Enum SetFlags(this Type type, Enum instance, object flags, bool set)
        {
            AssertIsEnum(type);

            Enum value;

            // Adapted from https://stackoverflow.com/a/55517283.
            if (Enum.GetUnderlyingType(type) == typeof(ulong))
            {
                if (set)
                {
                    value = (Enum)Enum.ToObject(type, Convert.ToUInt64(instance) | Convert.ToUInt64(flags));
                }
                else
                {
                    value = (Enum)Enum.ToObject(type, Convert.ToUInt64(instance) & ~Convert.ToUInt64(flags));
                }
            }
            else
            {
                if (set)
                {
                    value = (Enum)Enum.ToObject(type, Convert.ToInt64(instance) | Convert.ToInt64(flags));
                }
                else
                {
                    value = (Enum)Enum.ToObject(type, Convert.ToInt64(instance) & ~Convert.ToInt64(flags));
                }
            }

            return value;
        }

        public static bool IsDerivedFromRawGeneric(this Type type, Type genericType)
        {
            while (type != null && type != typeof(object))
            {
                var currentType = type.IsGenericType ? type.GetGenericTypeDefinition() : type;

                if (genericType == currentType)
                {
                    return true;
                }
                type = type.BaseType;
            }
            return false;
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Throws an exception if the given type is not an enumeration.
        /// </summary>
        ///
        /// <param name="type">The type to check.</param>
        /// <exception cref="ArgumentException">The exception thrown when the type is not an enumeration.</exception>
        private static void AssertIsEnum(Type type)
        {
            if (!type.IsEnum)
            {
                throw new ArgumentException($"The type '{type}' is not an enumeration.");
            }
        }
        #endregion
    }
}