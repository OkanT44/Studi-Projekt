using RosMessageTypes.Rosgraph;
using RosMessageTypes.BuiltinInterfaces;
using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// This class publishes the simulated time for the ROS network. Only one instance should be active at any given time.
    /// </summary>
    ///
    /// <remarks>
    /// If you need to create a timestamp for a ROS message, you should use <see cref="Simulator.Core.Backend.ROSClock.Time"/> as the time basis.
    /// The implementation of this class is based on <a href="https://github.com/Unity-Technologies/Robotics-Nav2-SLAM-Example/blob/b9d65674961a67d013ef3fd0029087c677bc77ae/Nav2SLAMExampleProject/Assets/Scripts/Clock.cs">link</a>.
    /// </remarks>
    public class ROSClock : MonoBehaviour
    {
        #region Public Properties
        /// <summary>
        /// The unscaled time since frame start in seconds. This time basis is not affected by <c>UnityEngine.Time.timeScale</c>.
        /// </summary>
        public static double UnscaledTimeSinceFrameStart => UnityEngine.Time.realtimeSinceStartupAsDouble - UnityEngine.Time.unscaledTimeAsDouble;

        /// <summary>
        /// The scaled time since frame start in seconds.
        /// </summary>
        public static double ScaledTimeSinceFrameStart => Now - Time;

        /// <summary>
        /// The now time in seconds. This is always greater or equal to <see cref="Simulator.Core.Backend.ROSClock.Time"/>.
        /// </summary>
        public static double Now => UnityEngine.Time.timeAsDouble + UnscaledTimeSinceFrameStart * UnityEngine.Time.timeScale;

        /// <summary>
        /// The frame start time in seconds.
        /// </summary>
        public static double Time => UnityEngine.Time.timeAsDouble;

        /// <summary>
        /// The frame start time in seconds as a TimeMsg instance.
        /// </summary>
        public static TimeMsg TimeMessage 
        {
            get 
            {
                var seconds = (int)Time;
                var nanoSeconds = (uint)((Time - math.floor(Time)) * 1e9f);
                return new TimeMsg(seconds, nanoSeconds);
            }
        }
        #endregion

        #region Private Fields
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        private float m_frequency = 100.0f;

        private ROSPublisher m_publisher;
        private ClockMsg m_message;
        #endregion

        #region Public Methods
        /// <summary>
        /// Creates the underlying ROS publisher that publishes to the <c>"/clock"</c> topic.
        /// </summary>
        ///
        /// <remarks>
        /// The ROS network needs to leverage simulated time instead of wall time (see <see href="http://wiki.ros.org/Clock">link</see> for more info).
        /// </remarks>
        private void Awake()
        {
            m_publisher = new ROSPublisher("/clock", ClockMsg.k_RosMessageName, m_frequency, () =>
            {
                UpdateMessage();
                return m_message;
            });
            m_message = new();
        }

        /// <summary>
        /// Updates the underlying ROS publisher.
        /// </summary>
        private void Update()
        {
            m_publisher.Update();
        }

        /// <summary>
        /// Disposes of the underlying ROS publisher.
        /// </summary>
        private void OnDestroy()
        {
            m_publisher.Dispose();
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Updates the internal clock message that is published by <see cref="Simulator.Core.Backend.ROSClock"/>.
        /// </summary>
        private void UpdateMessage()
        {
            m_message.clock.sec = (int)Time;
            m_message.clock.nanosec = (uint)((Time - math.floor(Time)) * 1e9);
        }
        #endregion
    }
}