using System;

namespace Simulator.Core.Vehicle
{
    /// <summary>
    /// Aggregation of two <see cref="Simulator.Core.Vehicle.Wheel"/> instances.
    /// </summary>
    [Serializable]
    public struct Axle
    {
        #region Public Fields
        /// <summary>
        /// The left wheel of the axle.
        /// </summary>
        public Wheel m_leftWheel;

        // The right wheel of the axle.
        public Wheel m_rightWheel;
        #endregion
    }
}