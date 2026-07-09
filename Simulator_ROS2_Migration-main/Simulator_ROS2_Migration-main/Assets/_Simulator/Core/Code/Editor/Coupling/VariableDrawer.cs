using Simulator.Core.Coupling;
using UnityEditor;
using UnityEngine;

namespace SimulatorEditor.Core.Coupling
{
    [CustomPropertyDrawer(typeof(Variable<>), useForChildren: true)]
    public class VariableDrawer : PropertyDrawer
    {
        #region Public Methods
        public override void OnGUI(Rect position, SerializedProperty property, GUIContent label)
        {
            EditorGUIExtensions.GenericObjectField(position, label, property, fieldInfo.FieldType);
        }
        #endregion
    }
}