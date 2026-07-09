using Simulator.Core.Vehicle;
using UnityEditor;
using UnityEngine;

namespace SimulatorEditor.Core.Vehicle
{
    [CanEditMultipleObjects]
    [CustomEditor(typeof(Wheel))]
    public class WheelEditor : Editor
    {
        #region Private Properties
        private Wheel Target => target as Wheel;
        #endregion

        #region Private Fields
        private SerializedProperty m_mass;
        private SerializedProperty m_collisionMask;
        private SerializedProperty m_suspension;
        private SerializedProperty m_tire;
        #endregion

        #region Unity Events
        private void OnEnable()
        {
            m_mass = serializedObject.FindProperty(nameof(m_mass));
            m_collisionMask = serializedObject.FindProperty(nameof(m_collisionMask));
            m_suspension = serializedObject.FindProperty(nameof(m_suspension));
            m_tire = serializedObject.FindProperty(nameof(m_tire));
        }

        private void OnSceneGUI()
        {
            VisualizeSuspension();
            VisualizeTire();
        }
        #endregion

        #region Public Methods
        public override void OnInspectorGUI()
        {
            serializedObject.Update();
            EditorGUIExtensions.ScriptField(serializedObject);
            EditorGUILayout.PropertyField(m_collisionMask);
            EditorGUILayout.HelpBox
            (
                "Internally a wheel consists of a spring (suspension) and a tire. " +
                "During startup the wheel component searches its parent hierarchy for a rigidbody component. " +
                "So some parent up the transform chain needs to have a rigidbody attached for this component to work.",
                MessageType.Info
            );
            EditorGUILayout.PropertyField(m_suspension);
            EditorGUILayout.HelpBox
            (
                "The spring behaviour is modelled based on Hooke's law and has an integrated damper. " +
                "Therefore the force the spring exerts onto the rigidbody is internally calculated using the forumla:\n\n" +
                "\tF = k * x - d * v\n\n" +
                "The parameterization of the above values depend heavily on the rigidbody's mass.",
                MessageType.Info
            );
            EditorGUILayout.PropertyField(m_tire);
            serializedObject.ApplyModifiedProperties();
        }
        #endregion

        #region Private Methods
        private void VisualizeSuspension()
        {
            if (Target.Suspension.Anchor == null)
            {
                return;
            }

            Handles.color = new Color(1.0f, 0.4f, 0.0f);

            // Draw the spring as a dotted line.
            var width = 0.2f * Target.Tire.Radius;
            var anchor = Target.Suspension.Anchor.position;
            var direction = Target.Suspension.Anchor.up;
            var forward = Target.Suspension.Anchor.forward;
            var minLengthPoint = anchor - Target.Suspension.MinLength * direction;
            var maxLengthPoint = anchor - Target.Suspension.MaxLength * direction;

            if (Target.Suspension.MinLength > 0.0f)
            {
                Handles.DrawLine(anchor, minLengthPoint);
            }

            Handles.DrawDottedLine(minLengthPoint, maxLengthPoint, 2.0f);
            Handles.DrawLine(minLengthPoint - width * forward, minLengthPoint + width * forward);
            Handles.DrawLine(maxLengthPoint - width * forward, maxLengthPoint + width * forward);
        }

        private void VisualizeTire()
        {
            Handles.color = Color.green;
            Handles.DrawWireDisc(Target.transform.position + 0.5f * Target.Tire.Width * Target.transform.right, Target.transform.right, Target.Tire.Radius);
            Handles.DrawWireDisc(Target.transform.position - 0.5f * Target.Tire.Width * Target.transform.right, -Target.transform.right, Target.Tire.Radius);
        }
        #endregion
    }
}