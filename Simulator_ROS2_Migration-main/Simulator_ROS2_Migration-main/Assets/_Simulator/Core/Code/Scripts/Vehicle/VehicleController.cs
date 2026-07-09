using UnityEngine;

namespace Simulator.Core.Vehicle
{
    public class VehicleController : MonoBehaviour
    {
        #region Public Properties
        [field: SerializeField]
        public Motor Motor { get; private set; }
        [field: SerializeField]
        public SteeringUnit SteeringUnit { get; private set; }
        #endregion

        #region Private Fields
        [SerializeField]
        private VehicleInputProvider[] m_inputProviders;
        #endregion

        #region Unity Events
        private void FixedUpdate()
        {
            var input = new VehicleInput();

            foreach (var inputProvider in m_inputProviders)
            {
                inputProvider.Provide(ref input);
            }

            if ((input.CurrentFlags & VehicleInput.Flags.SpeedNormalized) != 0)
            {
                Motor.SpeedNormalized = input.Speed;
            }
            else
            {
                Motor.Speed = input.Speed;
            }

            if ((input.CurrentFlags & VehicleInput.Flags.SteeringNormalized) != 0)
            {
                SteeringUnit.SteeringAngleNormalized = input.Steering;
            }
            else
            {
                SteeringUnit.SteeringAngle = input.Steering;
            }
        }
        #endregion
    }
}
