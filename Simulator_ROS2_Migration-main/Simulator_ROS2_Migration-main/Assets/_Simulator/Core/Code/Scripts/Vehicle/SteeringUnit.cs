using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Vehicle
{
    public class SteeringUnit : MonoBehaviour
    {
        #region Public Fields
        public float MaxSteeringAngle => m_maxSteeringAngle;

        public float SteeringAngleNormalized
        {
            get => m_steeringAngleNormalized;

            set
            {
                m_steeringAngleNormalized = math.clamp(value, -1.0f, 1.0f);
                UpdateAxle();
            }
        }

        public float SteeringAngle
        {
            get => m_steeringAngleNormalized * m_maxSteeringAngle;

            set
            {
                m_steeringAngleNormalized = math.clamp(value, -m_maxSteeringAngle, m_maxSteeringAngle) / m_maxSteeringAngle;
                UpdateAxle();
            }
        }
        #endregion

        #region Private Fields
        [SerializeField]
        private Axle m_steerableAxle;
        [Tooltip("Maximum steering angle in [deg].")]
        [SerializeField]
        private float m_maxSteeringAngle = 22.0f;
        [SerializeField]
        private float m_wheelBase = 0.26f;
        [SerializeField]
        private float m_trackWidth = 0.134726f;

        private float m_steeringAngleNormalized;
        #endregion

        #region Private Methods
        private void UpdateAxle()
        {
            m_steerableAxle.m_leftWheel.SteeringAngle = CalculateAckermannSteeringAngle(WheelPosition.Left);
            m_steerableAxle.m_rightWheel.SteeringAngle = CalculateAckermannSteeringAngle(WheelPosition.Right);
        }

        private float CalculateAckermannSteeringAngle(WheelPosition position)
        {
            var sign = position == WheelPosition.Left ? 1.0f : -1.0f;
            var factor = math.tan(math.radians(SteeringAngle));
            var ackermannSteeringAngle = math.atan2(m_wheelBase * factor, m_wheelBase + sign * 0.5f * m_trackWidth * factor);

            return math.degrees(ackermannSteeringAngle);
        }
        #endregion

        #region Private Classes, Enums and Structs
        private enum WheelPosition
        {
            Left,
            Right
        }
        #endregion
    }
}