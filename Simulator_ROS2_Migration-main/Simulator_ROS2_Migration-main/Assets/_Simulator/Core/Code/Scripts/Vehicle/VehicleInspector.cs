using System.Linq;
using Simulator.Core.UI;
using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;

namespace Simulator.Core.Vehicle
{
    public class VehicleInspector : OS.Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-vehicle-inspector";

        // Wheel element names.
        private const string c_wheelElementName = c_elementName + "__wheel";
        private const string c_wheelForcesElementName = c_wheelElementName + "__forces";
        private const string c_wheelForcesScalingElementName = c_wheelElementName + "__forces-scaling";

        // IMU element names.
        private const string c_imuElementName = c_elementName + "__imu";
        private const string c_imuAccelerationsElementName = c_imuElementName + "__accelerations";
        private const string c_imuAccelerationsScalingElementName = c_imuElementName + "__accelerations-scaling";

        // Misc element names.
        private const string c_sprungWeightElementName = c_elementName + "__sprung-weight";
        private const string c_cameraFeedElementName = c_elementName + "__camera-feed";

        private readonly VehicleSelectable m_vehicle;

        private EnumFlagsField m_wheelForces;
        private Slider m_wheelForcesScaling;
        private EnumFlagsField m_imuAccelerations;
        private Slider m_imuAccelerationsScaling;
        private TextField m_sprungWeight;
        private Button m_cameraFeed;
        #endregion

        #region Public Methods
        public VehicleInspector(VehicleSelectable vehicle)
        {
            m_vehicle = vehicle;
        }

        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/VehicleInspector").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                m_wheelForces = this.Q<EnumFlagsField>(c_wheelForcesElementName);
                m_wheelForces.labelElement.AddManipulator(new TooltipManipulator(m_wheelForces));
                m_wheelForces.SetValueWithoutNotify(m_vehicle.Wheels[0].VisualizedForces);
                m_wheelForces.RegisterValueChangedCallback(@event =>
                {
                    foreach (var wheel in m_vehicle.Wheels)
                    {
                        wheel.VisualizedForces = (Wheel.Forces)@event.newValue;
                    }
                });

                m_wheelForcesScaling = this.Q<Slider>(c_wheelForcesScalingElementName);
                m_wheelForcesScaling.labelElement.AddManipulator(new TooltipManipulator(m_wheelForcesScaling));
                m_wheelForcesScaling.SetValueWithoutNotify(m_vehicle.Wheels[0].VisualizedForcesScaling);
                m_wheelForcesScaling.RegisterValueChangedCallback(@event =>
                {
                    foreach (var wheel in m_vehicle.Wheels)
                    {
                        wheel.VisualizedForcesScaling = @event.newValue;
                    }
                });

                m_imuAccelerations = this.Q<EnumFlagsField>(c_imuAccelerationsElementName);
                m_imuAccelerations.labelElement.AddManipulator(new TooltipManipulator(m_imuAccelerations));
                m_imuAccelerations.SetValueWithoutNotify(m_vehicle.InertialMeasurementUnit.VisualizedAccelerations);
                m_imuAccelerations.RegisterValueChangedCallback(@event => m_vehicle.InertialMeasurementUnit.VisualizedAccelerations = (IMU.Accelerations)@event.newValue);

                m_imuAccelerationsScaling = this.Q<Slider>(c_imuAccelerationsScalingElementName);
                m_imuAccelerationsScaling.labelElement.AddManipulator(new TooltipManipulator(m_imuAccelerationsScaling));
                m_imuAccelerationsScaling.SetValueWithoutNotify(m_vehicle.InertialMeasurementUnit.VisualizedAccelerationsScaling);
                m_imuAccelerationsScaling.RegisterValueChangedCallback(@event => m_vehicle.InertialMeasurementUnit.VisualizedAccelerationsScaling = @event.newValue);

                m_sprungWeight = this.Q<TextField>(c_sprungWeightElementName);
                m_sprungWeight.SetEnabled(false);
                m_sprungWeight.labelElement.AddManipulator(new TooltipManipulator(m_sprungWeight));

                m_cameraFeed = this.Q<Button>(c_cameraFeedElementName);
                m_cameraFeed.clicked += () =>
                {
                    var applicationInfo = OS.ApplicationDatabase.GetApplicationInfo<CameraFeed>();
                    OS.OperatingSystem.Instance.OpenWindow<CameraFeed>(applicationInfo.Name, applicationInfo.Icon, m_vehicle.CameraUnit);
                };
            };
        }

        public override void Update()
        {
            if (m_sprungWeight == null)
            {
                return;
            }

            m_sprungWeight.value = $"{m_vehicle.Wheels.Sum(wheel => wheel.SprungWeight):f3}";
        }
        #endregion
    }
}