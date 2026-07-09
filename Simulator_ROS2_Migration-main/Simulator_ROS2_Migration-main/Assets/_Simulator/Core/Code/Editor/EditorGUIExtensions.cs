using System;
using UnityEditor;
using UnityEngine;

namespace SimulatorEditor.Core
{
    public static class EditorGUIExtensions
    {
        #region Public Methods
        public static void ScriptField(SerializedObject serializedObject)
        {
            MonoScript script = null;

            if (serializedObject.targetObject is MonoBehaviour monoBehaviour)
            {
                script = MonoScript.FromMonoBehaviour(monoBehaviour);
            }
            else if (serializedObject.targetObject is ScriptableObject scriptableObject)
            {
                script = MonoScript.FromScriptableObject(scriptableObject);
            }

            EditorGUI.BeginDisabledGroup(true);
            EditorGUILayout.ObjectField("Script", script, serializedObject.targetObject.GetType(), false);
            EditorGUI.EndDisabledGroup();
        }

        public static void GenericObjectField(Rect position, GUIContent label, SerializedProperty property, Type baseType)
        {
            TypeCache.TypeCollection collection = TypeCache.GetTypesDerivedFrom(baseType);
            property.objectReferenceValue = EditorGUI.ObjectField(position, label, property.objectReferenceValue, collection.Count > 0 ? collection[0] : null, false);
        }

        public static int PropertyFieldWithPaneOptions(Rect position, GUIContent label, SerializedProperty property, int selectedPaneOption, string[] paneOptions)
        {
            (Rect fieldRect, Rect paneOptionsRect) = GetFieldAndPaneOptionsRect(position, label);

            if (property != null)
            {
                EditorGUI.PropertyField(fieldRect, property, GUIContent.none);
            }
            return PaneOptions(paneOptionsRect, selectedPaneOption, paneOptions);
        }

        public static int PaneOptions(Rect position, int selectedPaneOptionIndex, string[] popupOptions)
        {
            Rect rect = new(position.x, position.y + 0.5f * (position.height - EditorGUIStyles.PaneOptionsSytle.fixedHeight), EditorGUIStyles.PaneOptionsSytle.fixedWidth, position.height);
            return EditorGUI.Popup(rect, selectedPaneOptionIndex, popupOptions, EditorGUIStyles.PaneOptionsSytle);
        }
        #endregion

        #region Private Methods
        private static (Rect, Rect) GetFieldAndPaneOptionsRect(Rect position, GUIContent label)
        {
            Rect controlRect = EditorGUI.PrefixLabel(position, label);
            Rect fieldRect = new(controlRect.x, controlRect.y, controlRect.width - EditorGUIStyles.PaneOptionsSytle.fixedWidth - EditorGUIUtilityExtensions.Spacing.x, controlRect.height);
            Rect paneOptionsRect = new(fieldRect.xMax + EditorGUIUtilityExtensions.Spacing.x, controlRect.y, EditorGUIStyles.PaneOptionsSytle.fixedWidth, fieldRect.height);

            return (fieldRect, paneOptionsRect);
        }
        #endregion
    }
}