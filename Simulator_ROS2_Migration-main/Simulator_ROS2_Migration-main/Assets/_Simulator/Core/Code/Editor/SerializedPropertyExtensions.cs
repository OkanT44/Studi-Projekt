using System;
using System.Reflection;
using UnityEditor;

namespace SimulatorEditor.Core
{
    public static class SerializedPropertyExtensions
    {
        #region Private Fields
        private const BindingFlags c_bindingFlags = BindingFlags.NonPublic | BindingFlags.Public | BindingFlags.Instance;
        #endregion

        #region Public Methods
        public static T GetAttribute<T>(this SerializedProperty property) where T : Attribute
        {
            FieldInfo fieldInfo = property.GetFieldInfo();

            if (fieldInfo == null)
            {
                return default;
            }
            return fieldInfo.GetCustomAttribute<T>();
        }

        public static FieldInfo GetFieldInfo(this SerializedProperty property)
        {
            FieldInfo fieldInfo = null;
            Type type = property.serializedObject.targetObject.GetType();

            foreach (string fieldName in property.propertyPath.Split('.'))
            {
                while (type != null)
                {
                    fieldInfo = type.GetField(fieldName, c_bindingFlags);

                    if (fieldInfo != null)
                    {
                        type = fieldInfo.FieldType;
                        break;
                    }
                    type = type.BaseType;
                }
            }
            return fieldInfo;
        }

        /// <summary>
        /// Attempts to retrieve the parent property from the given serialized property. If
        /// No parent was found, null is returned.
        /// </summary>
        /// <remarks>
        /// This function probably doesn't work if an array is involved.
        /// </remarks>
        /// <param name="property">The serialized property to get the parent of.</param>
        /// <returns></returns>
        public static SerializedProperty FindParentProperty(this SerializedProperty property)
        {
            var propertyPaths = property.propertyPath.Split('.');

            if (propertyPaths.Length <= 1)
            {
                return null;
            }

            var parentProperty = property.serializedObject.FindProperty(propertyPaths[0]);

            for (var index = 1; index < propertyPaths.Length - 1; index++)
            {
                parentProperty = parentProperty.FindPropertyRelative(propertyPaths[index]);
            }
            return parentProperty;
        }
        #endregion
    }
}