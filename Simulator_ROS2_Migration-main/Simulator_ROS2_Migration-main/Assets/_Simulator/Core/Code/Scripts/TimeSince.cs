using UnityEngine;

namespace Simulator.Core
{
    /// <summary>
    /// Convenience struct that helps to keep track of elapsed time in seconds. TimeSince instances implicitly convert to float and vice versa.
    /// The underlying time basis is UnityEngine.Time.time. The implementation is based on <a href="https://garry.net/posts/timesince">link</a>.
    /// <seealso cref="Simulator.Core.TimeRemaining"/>
    ///
    /// <example>
    /// Example:
    /// <code>
    /// TimeSince timeSince = 0.0f;
    /// // Do stuff...
    /// // print elapsed time.
    /// Debug.Log(timeSince);
    /// </code>
    /// </example>
    public struct TimeSince
    {
        #region Private Fields
        private float m_time;
        #endregion

        #region Public Methods
        /// <summary>
        /// Converts a TimeSince instance to a float by returning the time elapsed in seconds.
        /// </summary>
        ///
        /// <param name="timeSince">The TimeSince instance to be converted to a float.</param>
        public static implicit operator float(TimeSince timeSince) => Time.time - timeSince.m_time;

        /// <summary>
        /// Converts a float to a TimeSince instance. Constructing a TimeSince instance with a float value of 0 initializes the instance
        /// to the current time, effectively resulting in the TimeSince instance measuring the elapsed time since construction.
        ///
        /// Assigning a negative value x results in the instance tracking the time elapsed since "time_of_assignment + x".
        /// Consequently, assigning a positive value y results in the instance tracking the time elapsed since "time_of_assignment - x".
        /// </summary>
        ///
        /// <param name="time">The float to be converted to a new TimeSince instance.</param>
        public static implicit operator TimeSince(float time) => new() { m_time = Time.time - time };

        /// <summary>
        /// Returns the time elapsed in seconds as a string.
        /// </summary>
        /// <returns>The time elapsed in seconds as a string.</returns>
        public override readonly string ToString() => ((float)this).ToString();
        #endregion
    }
}