using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using UnityEngine.Assertions;
using Unity.Robotics.ROSTCPConnector.MessageGeneration;
using UnityEngine;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// Instances of this class are leveraged to subscribe to topics published inside the ROS network. A single instance can only listen to one topic.
    /// </summary>
    public class ROSSubscriber : ROSClient
    {
        #region Events
        public static event Action<ChangeEvent, ROSSubscriber> OnInstancesChanged;
        #endregion

        #region Public Properties
        public static ReadOnlyCollection<ROSSubscriber> Instances => c_instances.AsReadOnly();
        #endregion

        #region Private Fields
        private static readonly List<ROSSubscriber> c_instances = new();
        private static readonly Dictionary<string, Action<Message>> c_messageCallbacks = new();

        private readonly Action<Message> m_messageCallback;
        #endregion

        #region Public Methods
        public ROSSubscriber(string topic, string messageName, Action<Message> messageCallback) : base(topic, messageName)
        {
            if (!c_messageCallbacks.ContainsKey(topic))
            {
                Assert.IsFalse(m_connection.HasSubscriber(topic));

                m_connection.SubscribeByMessageName(topic, messageName, message =>
                {
                    if (!Enabled.Value || m_connection.GetConnectionState() != ROSConnectionState.Connected)
                    {
                        return;
                    }

                    c_messageCallbacks[topic](message);
                });
                c_messageCallbacks[topic] = messageCallback;
            }
            else
            {
                c_messageCallbacks[topic] += messageCallback;
            }

            c_instances.Add(this);
            m_messageCallback = messageCallback;
            OnInstancesChanged?.Invoke(ChangeEvent.Add, this);
        }

        public override void Dispose()
        {
            if ((c_messageCallbacks[Topic] -= m_messageCallback) == null)
            {
                Assert.IsTrue(m_connection.HasSubscriber(Topic));

                m_connection.Unsubscribe(Topic);
                c_messageCallbacks.Remove(Topic);
            }

            c_instances.Remove(this);
            OnInstancesChanged?.Invoke(ChangeEvent.Remove, this);
            base.Dispose();
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            c_instances?.Clear();
            c_messageCallbacks?.Clear();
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