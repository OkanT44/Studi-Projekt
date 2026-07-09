using System;

namespace Simulator.Core.Vehicle
{
    public struct VehicleInput
    {
        #region Public Properties
        public float Speed { get; set; }
        public float Steering { get; set; }
        public Flags CurrentFlags { get; set; }
        #endregion

        #region Public Classes, Enums and Structs
        [Flags]
        public enum Flags
        {
            None = 0,
            SpeedNormalized = 1 << 0,
            SteeringNormalized = 1 << 1
        }
        #endregion
    }
}