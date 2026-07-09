using Simulator.Core.Coupling;
using UnityEditor;
using UnityEngine;

namespace SimulatorEditor.Core.Coupling
{
    [CustomPropertyDrawer(typeof(RuntimeSet<>), useForChildren: true)]
    public class RuntimeSetDrawer : PropertyDrawer
    {
        #region Public Methods
        public override void OnGUI(Rect position, SerializedProperty property, GUIContent label)
        {
            EditorGUIExtensions.GenericObjectField(position, label, property, fieldInfo.FieldType);
        }
        #endregion
    }
}