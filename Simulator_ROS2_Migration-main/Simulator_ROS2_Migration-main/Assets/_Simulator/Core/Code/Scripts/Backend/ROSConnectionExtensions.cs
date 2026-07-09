using Unity.Robotics.ROSTCPConnector;
using System;
using UnityEngine;
using Cysharp.Threading.Tasks;
using System.Threading;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// Various extensions methods for Unity's <see cref="ROSConnection"/> class.
    /// </summary>
    public static class ROSConnectionExtensions
    {
        #region Private Fields
        private static ROSConnectionState s_connectionState;
        private static Action<ROSConnectionState> s_connectionStateChangedCallback;
        private static ROSConnection s_connection;
        private static CancellationTokenSource s_tokenSource;
        #endregion

        #region Public Methods
        /// <summary>
        /// Resets this class.
        ///<seealso cref="Simulator.Core.Backend.ROSConnectionExtensions.Reset"/>
        /// </summary>
        static ROSConnectionExtensions()
        {
            Reset();
        }

        /// <summary>
        /// Get the current connection state from <c>ROSConnection</c> instance.
        /// </summary>
        ///
        /// <param name="connection">The <c>ROSConnection</c> instance.</param>
        /// <returns>The current connection state.</returns>
        public static ROSConnectionState GetConnectionState(this ROSConnection connection)
        {
            AssertIsSingleton(connection);
            return s_connectionState;
        }

        /// <summary>
        /// Registers a callback to invoke when the connection state changes.
        /// </summary>
        ///
        /// <remarks>
        /// <seealso cref="Simulator.Core.Backend.ROSConnectionExtensions.DeregisterConnectionStateChangedCallback"/>
        /// </remarks>
        ///
        /// <param name="connection">The <c>ROSConnection</c> instance.</param>
        /// <param name="callback">The callback to invoke.</param>
        public static void RegisterConnectionStateChangedCallback(this ROSConnection connection, Action<ROSConnectionState> callback)
        {
            if (s_connection == null)
            {
                InitializeConnection(connection);
            }

            AssertIsSingleton(connection);
            s_connectionStateChangedCallback += callback;
        }

        /// <summary>
        /// Deregisters a previously registered callback that is invoked when the connection state changes.
        /// </summary>
        ///
        /// <remarks>
        /// <seealso cref="Simulator.Core.Backend.ROSConnectionExtensions.RegisterConnectionStateChangedCallback"/>
        /// </remarks>
        ///
        /// <param name="connection">The <c>ROSConnection</c> instance.</param>
        /// <param name="callback">The callback that was previously registered.</param>
        public static void DeregisterConnectionStateChangedCallback(this ROSConnection connection, Action<ROSConnectionState> callback)
        {
            AssertIsSingleton(connection);
            s_connectionStateChangedCallback -= callback;
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Starts the polling loop that monitors the ROS connection state.
        /// </summary>
        ///
        /// <remarks>
        /// This only works because Unity's <c>ROSConnection</c> implements the singleton pattern.
        /// </remarks>
        ///
        /// <param name="connection">The <c>ROSConnection</c> instance.</param>
        private static void InitializeConnection(ROSConnection connection)
        {
            s_connection = connection;
            UpdateConnectionState(s_tokenSource.Token).Forget();
        }

        /// <summary>
        /// Indefinite routine that updates the connection state once per frame.
        /// </summary>
        ///
        /// <param name="token">A cancellation token that is used to halt the routine.</param>
        private static async UniTaskVoid UpdateConnectionState(CancellationToken token)
        {
            while (!token.IsCancellationRequested)
            {
                if (s_connection == null)
                {
                    return;
                }

                if (s_connection.HasConnectionThread)
                {
                    SetConnectionState(s_connection.HasConnectionError ? ROSConnectionState.Error : ROSConnectionState.Connected);
                }
                else
                {
                    SetConnectionState(ROSConnectionState.Disconnected);
                }

                await UniTask.NextFrame();
            }
        }

        /// <summary>
        /// Sets the connection state.
        /// </summary>
        ///
        /// <remarks>
        /// This function does nothing if the supplied connection state is the same as the current connection state.
        /// </remarks>
        /// <param name="connectionState">The new connection state.</param>
        private static void SetConnectionState(ROSConnectionState connectionState)
        {
            if (s_connectionState == connectionState)
            {
                return;
            }

            s_connectionStateChangedCallback?.Invoke(connectionState);
            s_connectionState = connectionState;
        }

        /// <summary>
        /// Asserts that the given connection is a singleton.
        /// </summary>
        /// <param name="connection">The connection to check.</param>
        /// <exception cref="SystemException">The exception that is thrown when the assertion fails.</exception>
        private static void AssertIsSingleton(ROSConnection connection)
        {
            if (s_connection != null && s_connection != connection)
            {
                throw new SystemException($"It seems like there are multiple instances of {nameof(ROSConnection)}. {nameof(ROSConnection)} should be a singleton.");
            }
        }

        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            s_connectionState = ROSConnectionState.Undefined;
            s_connectionStateChangedCallback = null;
            s_connection = null;
            s_tokenSource?.Cancel();
            s_tokenSource = new();
        }
        #endregion
    }
}