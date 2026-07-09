using System;
using Unity.Robotics.ROSTCPConnector;
using UniRx;
using System.Collections.Generic;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// This class serves as the common base class for <see cref="Simulator.Core.Backend.ROSPublisher"/> and <see cref="Simulator.Core.Backend.ROSSubscriber"/>.
    /// Additionally, this class offers functionality to register callbacks when the underlying connection state to the ROS network changes.
    /// <seealso cref="Simulator.Core.Backend.ROSConnectionState"/>
    /// </summary>
    public abstract class ROSClient : IDisposable
    {
        #region Public Properties
        /// <summary>
        /// Get the current connection state of the underlying ROS connection.
        /// </summary>
        public ROSConnectionState ConnectionState => m_connection.GetConnectionState();

        /// <summary>
        /// The name of the topic this client handles.
        /// </summary>
        public string Topic { get; protected set; }

        /// <summary>
        /// The message type that is published on the given topic.
        /// </summary>
        public string MessageName { get; protected set; }

        /// <summary>
        /// Whether this client is enabled or disabled, e.g. if a publisher publishes or a subscriber listens to topics.
        /// </summary>
        public ReactiveProperty<bool> Enabled { get; set; } = new(true);
        #endregion

        #region Protected Fields
        protected readonly ROSConnection m_connection;
        #endregion

        #region Private Fields
        private readonly Action[] m_callbacks;
        #endregion

        #region Public Methods
        /// <summary>
        /// Creates a new instance.
        /// </summary>
        ///
        /// <param name="topic">The name of the topic this client should handle.</param>
        /// <param name="messageName">The message name published on the given topic.</param>
        public ROSClient(string topic, string messageName)
        {
            Topic = topic;
            MessageName = messageName;

            m_connection = ROSConnection.GetOrCreateInstance();
            m_connection.RegisterConnectionStateChangedCallback(OnConnectionStateChanged);
            m_callbacks = new Action[Enum.GetNames(typeof(ROSConnectionState)).Length];
        }

        /// <summary>
        /// Register a callback that is invoked every time the underlying ROS connection enters the specified connection state.
        /// </summary>
        ///
        /// <remarks>
        /// <seealso cref="Simulator.Core.Backend.ROSClient.DeregisterCallback"/>
        /// </remarks>
        ///
        /// <param name="connectionState">The connection state that, upon entering, should trigger the callback.</param>
        /// <param name="callback">The callback to invoke.</param>
        public void RegisterCallback(ROSConnectionState connectionState, Action callback)
        {
            m_callbacks[(int)connectionState] += callback;
        }

        /// <summary>
        /// Deregister a callback that was previously registered.
        /// </summary>
        ///
        /// <remarks>
        /// <seealso cref="Simulator.Core.Backend.ROSClient.RegisterCallback"/>
        /// </remarks>
        ///
        /// <param name="connectionState">The connection state that was previously used to register the callback.</param>
        /// <param name="callback">The actual callback to deregister.</param>
        public void DeregisterCallback(ROSConnectionState connectionState, Action callback)
        {
            m_callbacks[(int)connectionState] -= callback;
        }

        /// <summary>
        /// Dispose of this client. This should always be called when the client is no longer needed. When overriding, ensure <c>base.Dispose()</c> is invoked.
        /// </summary>
        public virtual void Dispose()
        {
            m_connection.DeregisterConnectionStateChangedCallback(OnConnectionStateChanged);
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Invoked whenever the underlying ROS connection state changes.
        /// </summary>
        ///
        /// <remarks>
        /// This ends up actually calling any callbacks that were registered on this client.
        /// </remarks>
        ///
        /// <param name="connectionState">The new connection state the ROS connection entered.</param>
        private void OnConnectionStateChanged(ROSConnectionState connectionState)
        {
            m_callbacks[(int)connectionState]?.Invoke();
        }
        #endregion
    }
}