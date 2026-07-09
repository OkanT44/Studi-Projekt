using System.ComponentModel;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.PlayerLoop;

namespace Simulator.Core.Vehicle
{
    public class Motor : MonoBehaviour
    {
        #region Public Properties
        public float MaxSpeed => m_maxSpeed;

        public float SpeedNormalized
        {
            get => m_speedNormalized;

            set
            {
                m_speedNormalized = math.clamp(value, -1.0f, 1.0f);
            }
        }

        public float Speed
        {
            get => m_speedNormalized * m_maxSpeed;

            set
            {
                m_speedNormalized = math.clamp(value, -m_maxSpeed, m_maxSpeed) / m_maxSpeed;
            }
        }
        #endregion

        #region Private Fields
        [Tooltip("Specifies which axles receive power from the motor.")]
        [SerializeField]
        private Axle[] m_poweredAxles;
        [Tooltip("Maximum speed the vehicle can drive at [m/s].")]
        [SerializeField]
        private float m_maxSpeed = 1.3f;
        [Header("PID Coefficients")]
        [SerializeField]
        private float m_proportionalGain = 0.75f;
        [SerializeField]
        private float m_integralGain = 0.9f;
        [SerializeField]
        private float m_derivativeGain = 0.01f;

        private float m_speedNormalized;
        private PIDController m_pidController;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_pidController = new PIDController()
            {
                KP = m_proportionalGain,
                KI = m_integralGain,
                KD = m_derivativeGain
            };
        }

        private void OnValidate()
        {
            if (m_pidController != null)
            {
                m_pidController.KP = m_proportionalGain;
                m_pidController.KI = m_integralGain;
                m_pidController.KD = m_derivativeGain;
            }
        }
        #endregion

        #region Unity Events
        private void FixedUpdate()
        {
            var currentSpeed = EstimateCurrentSpeed();
            var desiredSpeed = Speed;
            var torque = m_pidController.Update(desiredSpeed, currentSpeed, Time.deltaTime);

            foreach (var axle in m_poweredAxles)
            {
                axle.m_leftWheel.Torque = torque;
                axle.m_rightWheel.Torque = torque;
            }
        }
        #endregion

        #region Private Methods
        private float EstimateCurrentSpeed()
        {
            var currentSpeed = 0.0f;

            foreach (var axle in m_poweredAxles)
            {
                currentSpeed += CalculateWheelSpeed(axle.m_leftWheel);
                currentSpeed += CalculateWheelSpeed(axle.m_rightWheel);
            }
            return currentSpeed / (m_poweredAxles.Length * 2.0f);
        }

        private float CalculateWheelSpeed(Wheel wheel)
        {
            var wheelCircumference = 2.0f * math.PI * wheel.Tire.Radius;
            return wheel.RotationsPerSecond * wheelCircumference;
        }
        #endregion
    }
}