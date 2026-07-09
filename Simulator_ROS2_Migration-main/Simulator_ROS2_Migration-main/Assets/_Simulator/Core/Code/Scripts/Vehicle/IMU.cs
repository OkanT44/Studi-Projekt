using RosMessageTypes.Simulator;
using Simulator.Core.Backend;
using Unity.Mathematics;
using UnityEngine;
using System;

namespace Simulator.Core.Vehicle
{
    public class IMU : MonoBehaviour
    {
        #region Public Properties
        public Accelerations VisualizedAccelerations { get; set; }
        public float VisualizedAccelerationsScaling { get; set; } = 1.0f;
        #endregion

        #region Private Fields
        [Tooltip("Topic on which orientation and acceleration is published.")]
        [SerializeField]
        private string m_topic;
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        private float m_frequency = 70.0f;

        [Header("Noise")]
        [Tooltip("Variance of the acceleration in [m^2/s^4].")]
        [Min(0.0f)]
        [SerializeField]
        private Vector3 m_accelerationVariance = new(0.01f, 0.01f, 0.01f);
        [Tooltip("Variance of the orientation in [rad^2/s^2].")]
        [Min(0.0f)]
        [SerializeField]
        private Vector3 m_orientationVariance = new(0.000064f, 0.000064f, 0.000064f);

        private ROSPublisher m_publisher;
        private IMUMsg m_message;

        private float3 m_lastPosition;
        private float3 m_lastVelocity;
        private float3 m_acceleration;
        private float3 m_orientation;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_publisher = new(m_topic, IMUMsg.k_RosMessageName, m_frequency, () =>
            {
                m_message.header.stamp = ROSClock.TimeMessage;
                m_message.orientation = (m_orientation + Noise.Gaussian(0.0f, m_orientationVariance)).ToVector3Message();
                m_message.acceleration = (m_acceleration + Noise.Gaussian(0.0f, m_accelerationVariance)).ToVector3Message();

                return m_message;
            });
            m_message = new();
            m_lastPosition = transform.position;
        }

        private void Update()
        {
            m_publisher.Update();
        }

        private void FixedUpdate()
        {
            UpdateIMU(Time.deltaTime);
        }

        private void OnDestroy()
        {
            m_publisher.Dispose();
        }

        private void OnRenderObject()
        {
            RuntimeGizmos.LineWidth = 2.0f;

            if ((VisualizedAccelerations & Accelerations.Lateral) != 0)
            {
                RuntimeGizmos.Color = Color.red;
                RuntimeGizmos.DrawLine(transform.position, transform.position + VisualizedAccelerationsScaling * m_acceleration.x * transform.right);
            }

            if ((VisualizedAccelerations & Accelerations.Vertical) != 0)
            {
                RuntimeGizmos.Color = Color.green;
                RuntimeGizmos.DrawLine(transform.position, transform.position + VisualizedAccelerationsScaling * m_acceleration.y * transform.up);
            }

            if ((VisualizedAccelerations & Accelerations.Longitudinal) != 0)
            {
                RuntimeGizmos.Color = Color.blue;
                RuntimeGizmos.DrawLine(transform.position, transform.position + VisualizedAccelerationsScaling * m_acceleration.z * transform.forward);
            }
        }
        #endregion

        #region Private Methods
        private void UpdateIMU(float deltaTime)
        {
            // Update acceleration by differentiating the position twice.
            var currentPosition = (float3)transform.position;
            var currentVelocity = (currentPosition - m_lastPosition) / deltaTime;
            m_acceleration = transform.InverseTransformDirection(currentVelocity - m_lastVelocity) / deltaTime;
            m_lastPosition = currentPosition;
            m_lastVelocity = currentVelocity;

            // Update orientation.
            m_orientation = math.radians(transform.rotation.eulerAngles);
        }
        #endregion

        #region Public Classes, Enums and Structs
        [Flags]
        public enum Accelerations
        {
            Vertical = 1 << 0,
            Longitudinal = 1 << 1,
            Lateral = 1 << 2
        }
        #endregion
    }
}