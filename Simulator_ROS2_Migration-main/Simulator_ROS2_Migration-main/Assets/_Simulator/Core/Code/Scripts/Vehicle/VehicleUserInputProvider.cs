using Simulator.Core.Interaction;
using UnityEngine.InputSystem;
using System;

namespace Simulator.Core.Vehicle
{
    public class VehicleUserInputProvider : VehicleInputProvider, Input.IVehicleActions
    {
        #region Private Fields
        private VehicleInput m_input;
        private Flags m_flags;
        #endregion

        #region Unity Events
        private void OnEnable()
        {
            Input.Instance.Vehicle.AddCallbacks(this);
        }

        private void OnDisable()
        {
            Input.Instance.Vehicle.RemoveCallbacks(this);
        }
        #endregion

        #region Public Methods
        public override void Provide(ref VehicleInput input)
        {
            if ((m_flags & Flags.ThrottlePressed) != 0)
            {
                input.Speed = m_input.Speed;
                input.CurrentFlags |= VehicleInput.Flags.SpeedNormalized;
            }

            if ((m_flags & Flags.SteeringPressed) != 0)
            {
                input.Steering = m_input.Steering;
                input.CurrentFlags |= VehicleInput.Flags.SteeringNormalized;
            }
        }

        public void OnThrottle(InputAction.CallbackContext context)
        {
            switch (context.phase)
            {
                case InputActionPhase.Performed:
                    m_flags |= Flags.ThrottlePressed;
                    break;

                case InputActionPhase.Canceled:
                    m_flags &= ~Flags.ThrottlePressed;
                    break;
            }

            m_input.Speed = context.ReadValue<float>();
        }

        public void OnSteering(InputAction.CallbackContext context)
        {
            switch (context.phase)
            {
                case InputActionPhase.Performed:
                    m_flags |= Flags.SteeringPressed;
                    break;

                case InputActionPhase.Canceled:
                    m_flags &= ~Flags.SteeringPressed;
                    break;
            }

            m_input.Steering = context.ReadValue<float>();
        }
        #endregion

        #region Private Classes, Enums and Structs
        [Flags]
        private enum Flags
        {
            None = 0,
            ThrottlePressed = 1 << 0,
            SteeringPressed = 1 << 1
        }
        #endregion
    }
}