using Simulator.Core.Coupling;
using UnityEditor;
using UnityEngine;

namespace SimulatorEditor.Core.Coupling
{
    [CustomEditor(typeof(GameEvent))]
    public class EventEditor : BaseEditor
    {
        #region Protected Methods
        protected override void DisplayInspectorVariables()
        {
            EditorGUI.BeginDisabledGroup(!Application.isPlaying);
            GameEvent gameEvent = target as GameEvent;

            if (GUILayout.Button(ObjectNames.NicifyVariableName(nameof(gameEvent.InvokeGameEvent))))
            {
                gameEvent.InvokeGameEvent();
            }
            EditorGUI.EndDisabledGroup();
        }
        #endregion
    }
}