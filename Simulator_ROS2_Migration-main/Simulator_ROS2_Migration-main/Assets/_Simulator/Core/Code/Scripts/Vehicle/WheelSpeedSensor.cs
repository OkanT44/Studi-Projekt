using RosMessageTypes.Simulator;
using Simulator.Core.Backend;
using UnityEngine;
using Unity.Mathematics;

namespace Simulator.Core.Vehicle
{
    public class WheelSpeedSensor : MonoBehaviour
    {
        #region Private Fields
        [Tooltip("Topic on which wheel ticks are published.")]
        [SerializeField]
        protected string m_topic;
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        protected float m_frequency = 100.0f;
        [SerializeField]
        private Wheel m_wheel;

        private ROSPublisher m_publisher;
        private WheelSpeedMsg m_message;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_publisher = new(m_topic, WheelSpeedMsg.k_RosMessageName, m_frequency, () =>
            {
                m_message.header.stamp = ROSClock.TimeMessage;
                m_message.value = m_wheel.RotationsPerSecond * 2.0f * math.PI * m_wheel.Tire.Radius;
                return m_message;
            });
            m_message = new();
        }

        private void Update()
        {
            m_publisher.Update();
        }

        private void OnDestroy()
        {
            m_publisher.Dispose();
        }
        #endregion
    }
}