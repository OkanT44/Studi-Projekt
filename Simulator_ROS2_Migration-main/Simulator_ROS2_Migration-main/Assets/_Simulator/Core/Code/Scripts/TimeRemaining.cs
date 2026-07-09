using UnityEngine;

namespace Simulator.Core
{
    /// <summary>
    /// Convenience struct that helps to keep track of remaining time in seconds. TimeRemaining instances implicitly convert to float and vice versa.
    /// The underlying time basis is UnityEngine.Time.time.
    /// <seealso cref="Simulator.Core.TimeSince"/>
    /// </summary>
    ///
    /// <example>
    /// Example:
    /// <code>
    /// // Create a new TimeRemaining instance. This is like setting a stopwatch to 5 seconds and immediately starting it.
    /// TimeRemaining timeRemaining = 5.0f;
    /// // Do stuff
    /// // print remaining time.
    /// Debug.Log(timeRemaining);
    /// </code>
    /// </example>
    public struct TimeRemaining
    {
        #region Private Fields
        private float m_time;
        #endregion

        #region Public Methods
        /// <summary>
        /// Converts a TimeRemaining instance to a float by returning the time remaining in seconds.
        /// </summary>
        ///
        /// <param name="timeRemaining">The TimeRemaining instance to be converted to a float.</param>
        public static implicit operator float(TimeRemaining timeRemaining) => timeRemaining.m_time - Time.time;

        /// <summary>
        /// Creates a new TimeRemaining instance from the float supplied. The float value is interpreted as
        /// the time remaining since assignment/creation in seconds.
        /// </summary>
        ///
        /// <param name="time">The float to be converted to a new TimeSince instance.</param>
        public static implicit operator TimeRemaining(float time) => new() { m_time = Time.time + time };

        /// <summary>
        /// Returns the time remaining in seconds as a string.
        /// </summary>
        /// <returns>The time remaining in seconds as a string.</returns>
        public override readonly string ToString() => ((float)this).ToString();
        #endregion
    }
}