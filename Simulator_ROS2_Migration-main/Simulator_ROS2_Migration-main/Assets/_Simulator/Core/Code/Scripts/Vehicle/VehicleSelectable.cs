using Simulator.Core.Interaction;
using Simulator.Core.OS;

namespace Simulator.Core.Vehicle
{
    public class VehicleSelectable : Selectable
    {
        #region Public Properties
        public Wheel[] Wheels { get; private set; }
        public CameraUnit CameraUnit { get; private set; }
        public IMU InertialMeasurementUnit { get; private set; }
        public WheelSpeedSensor WheelSpeedUnit { get; private set; }
        #endregion

        #region Unity Events
        private void Start()
        {
            Wheels = GetComponentsInChildren<Wheel>();
            CameraUnit = GetComponentInChildren<CameraUnit>();
            InertialMeasurementUnit = GetComponentInChildren<IMU>();
            WheelSpeedUnit = GetComponentInChildren<WheelSpeedSensor>();
        }
        #endregion

        #region Public Methods
        public override Application InstantiateInspector()
        {
            return new VehicleInspector(this);
        }
        #endregion

        #region Protected Methods
        protected override void OnDeselected()
        {
            Input.Instance.Vehicle.Disable();
        }

        protected override void OnSelected()
        {
            Input.Instance.Vehicle.Enable();
        }
        #endregion
    }
}