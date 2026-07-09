using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.Threading.Tasks;
using UniRx;
using Unity.Robotics.ROSTCPConnector.MessageGeneration;
using UnityEngine;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// Instances of this class are leveraged to publish information into the ROS network. A single instance can only publish to one topic.
    /// </summary>
    public class ROSPublisher : ROSClient
    {
        #region Events
        public static event Action<ChangeEvent, ROSPublisher> OnInstancesChanged;
        #endregion

        #region Public Properties
        public static ReadOnlyCollection<ROSPublisher> Instances => c_instances.AsReadOnly();

        public float Frequency { get; private set; }
        public float Period => 1.0f / Frequency;
        public ReactiveProperty<float> Latency { get; private set; } = new();
        #endregion

        #region Private Fields
        private static readonly List<ROSPublisher> c_instances = new();

        private readonly Func<Message> m_getMessage;
        private readonly Func<Task<Message>> m_getMessageAsync;

        private TimeRemaining m_timeUntilNextPublish;
        #endregion

        #region Public Methods

        public ROSPublisher(string topic, string messageName, float frequency, Func<Message> getMessage) : this(topic, messageName, frequency)
        {
            m_getMessage = getMessage;
        }

        public ROSPublisher(string topic, string messageName, float frequency, Func<Task<Message>> getMessageAsync) : this(topic, messageName, frequency)
        {
            m_getMessageAsync = getMessageAsync;
        }

        public void Update()
        {
            if (!Enabled.Value || m_timeUntilNextPublish > 0.0f)
            {
                return;
            }

            if (m_getMessage != null)
            {
                Publish();
            }
            else
            {
                PublishAsync();
            }
            m_timeUntilNextPublish = Period;
        }

        public override void Dispose()
        {
            c_instances.Remove(this);
            OnInstancesChanged?.Invoke(ChangeEvent.Remove, this);
            base.Dispose();
        }
        #endregion

        #region Private Methods
        private ROSPublisher(string topic, string messageName, float frequency) : base(topic, messageName)
        {
            var topicState = m_connection.GetTopic(topic);

            if (topicState == null || !topicState.IsPublisher)
            {
                m_connection.RegisterPublisher(topic, messageName);
            }

            Frequency = frequency;
            c_instances.Add(this);
            OnInstancesChanged?.Invoke(ChangeEvent.Add, this);
        }

        private void Publish()
        {
            var message = m_getMessage();

            if (message == null || m_connection.GetConnectionState() != ROSConnectionState.Connected)
            {
                return;
            }

            m_connection.Publish(Topic, message);
        }

        private async void PublishAsync()
        {
            TimeSince timeSincePublishWasIssued = 0.0f;
            var message = await m_getMessageAsync();

            if (message == null)
            {
                return;
            }

            Latency.Value = timeSincePublishWasIssued;

            // At the moment, below condition in conjunction with...
            //     - /use_sim_time
            //     - The C++ implementation of the ROS-TCP-Endpoint (https://github.com/Unity-Technologies/ROS-TCP-Endpoint/tree/Roscpp)
            // will cause the ROS-TCP-Endpoint to sleep forever because of https://github.com/Unity-Technologies/ROS-TCP-Endpoint/blob/Roscpp/src/roscpp_endpoint.cpp#L38.
            //
            // This is not an issue when working with the Python implementation of the ROS-TCP-Endpoint.
            if (m_connection.GetConnectionState() != ROSConnectionState.Connected)
            {
                return;
            }

            m_connection.Publish(Topic, message);
        }

        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            c_instances?.Clear();
        }
        #endregion

        #region Public Classes, Enums and Stucts
        public enum ChangeEvent
        {
            Add,
            Remove
        }
        #endregion
    }
}