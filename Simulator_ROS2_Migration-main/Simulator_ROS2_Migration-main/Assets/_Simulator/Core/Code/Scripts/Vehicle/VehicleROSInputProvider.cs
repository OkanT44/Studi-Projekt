using RosMessageTypes.Simulator;
using Simulator.Core.Backend;
using UnityEngine;

namespace Simulator.Core.Vehicle
{
    public class VehicleROSInputProvider : VehicleInputProvider
    {
        #region Private Fields
        [Tooltip("Topic over which output commands for actuators is received.")]
        [SerializeField]
        private string m_topic;

        private ROSSubscriber m_subscriber;
        private VehicleInput m_input;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_subscriber = new(m_topic, ActuatorMsg.k_RosMessageName, message =>
            {
                var actuatorMessage = message as ActuatorMsg;

                switch (actuatorMessage.id)
                {
                    case "motor":
                        m_input.Speed = actuatorMessage.values[0];
                        break;

                    case "steering":
                        m_input.Steering = actuatorMessage.values[0];
                        break;

                    default:
                        if (Debug.isDebugBuild)
                        {
                            Debug.LogWarning($"{nameof(VehicleROSInputProvider)} has received the unknown actuator id '{actuatorMessage.id}'.");
                        }
                        break;
                }
            });
            m_subscriber.RegisterCallback(ROSConnectionState.Disconnected, OnROSConnectionDisconnectedOrError);
            m_subscriber.RegisterCallback(ROSConnectionState.Error, OnROSConnectionDisconnectedOrError);
        }

        private void OnDestroy()
        {
            m_subscriber.Dispose();
        }
        #endregion

        #region Public Methods
        public override void Provide(ref VehicleInput input)
        {
            if (!m_subscriber.Enabled.Value)
            {
                return;
            }

            input.Speed = m_input.Speed;
            input.CurrentFlags &= ~VehicleInput.Flags.SpeedNormalized;

            input.Steering = m_input.Steering;
            input.CurrentFlags &= ~VehicleInput.Flags.SteeringNormalized;
        }
        #endregion

        #region Private Methods
        private void OnROSConnectionDisconnectedOrError()
        {
            m_input.Speed = 0.0f;
            m_input.Steering = 0.0f;
        }
        #endregion
    }
}