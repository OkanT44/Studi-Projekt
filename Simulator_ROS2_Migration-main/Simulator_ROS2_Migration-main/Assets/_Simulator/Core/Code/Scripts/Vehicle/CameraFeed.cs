using Simulator.Core.Backend;
using Simulator.Core.OS;
using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;

namespace Simulator.Core.Vehicle
{
    [ApplicationDatabase.Hidden]
    [ApplicationDatabase.Entry(iconAddressable: "Textures/CameraFeed")]
    public class CameraFeed : Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-camera-feed";
        private const string c_colorImageViewBoxElementName = c_elementName + "__color-image";
        private const string c_depthImageViewBoxElementName = c_elementName + "__depth-image";

        private readonly CameraUnit m_cameraUnit;

        private Image m_colorImage;
        private Image m_depthImage;
        #endregion

        #region Public Methods
        public CameraFeed(CameraUnit cameraUnit)
        {
            m_cameraUnit = cameraUnit;
        }

        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/CameraFeed").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                m_colorImage = this.Q<Image>(c_colorImageViewBoxElementName);
                m_colorImage.image = m_cameraUnit.ColorTexture;
                m_depthImage = this.Q<Image>(c_depthImageViewBoxElementName);
                m_depthImage.image = m_cameraUnit.DepthTexture;

                // The depth texture is rendered flipped horizontally because ROS expects the data
                // that way. But inside the simulator, we still want to display it the correct way,
                // so we flip the UV's v coordinate.
                m_cameraUnit.DepthTexture.wrapModeV = UnityEngine.TextureWrapMode.Repeat;
                m_depthImage.uv = new UnityEngine.Rect(0.0f, 0.0f, 1.0f, -1.0f);
            };
        }
        #endregion
    }
}