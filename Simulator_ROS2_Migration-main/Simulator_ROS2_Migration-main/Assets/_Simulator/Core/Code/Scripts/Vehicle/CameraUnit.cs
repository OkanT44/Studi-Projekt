using RosMessageTypes.Simulator;
using RosMessageTypes.Sensor;
using Simulator.Core.Backend;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.Rendering;
using UnityEngine.Experimental.Rendering;
using Cysharp.Threading.Tasks;
using Unity.Collections;

namespace Simulator.Core.Vehicle
{
    public class CameraUnit : MonoBehaviour
    {
        #region Public Properties
        public RenderTexture ColorTexture => m_colorTexture;
        public RenderTexture DepthTexture => m_depthTexture;
        #endregion

        #region Private Fields
        [Tooltip("Topic on which the captured color and depth frames are published.")]
        [SerializeField]
        protected string m_topic;
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        protected float m_frequency = 60.0f;
        [SerializeField]
        private Camera m_camera;
        [SerializeField]
        private int2 m_resolution = new(1600, 1200);
        [SerializeField]
        private Material m_extractDepthMaterial;

        private ROSPublisher m_publisher;
        private CameraMsg m_message;
        private RenderTexture m_colorTexture;
        private GraphicsFormat m_colorTextureGraphicsFormat;
        private RenderTexture m_depthTexture;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_publisher = new(m_topic, CameraMsg.k_RosMessageName, m_frequency, async () =>
            {
                m_camera.Render();

                // Technically a header message also includes a sequence ID and a frame ID.
                // But the sequence number is not supposed to be set by the user (https://answers.ros.org/question/55126/why-does-ros-overwrite-my-sequence-number/?answer=55132#post-id-55132)
                // and the frame ID is used for https://wiki.ros.org/tf, which is something we do not currently use.
                m_message.color.header.stamp = m_message.depth.header.stamp = ROSClock.TimeMessage;

                var colorRequest = AsyncGPUReadback.Request(m_colorTexture);
                var depthRequest = AsyncGPUReadback.Request(m_depthTexture);

                while (!colorRequest.done || !depthRequest.done)
                {
                    await UniTask.NextFrame();
                }

                if (colorRequest.hasError || depthRequest.hasError)
                {
                    return null;
                }

                var depthData = depthRequest.GetData<byte>();
                NativeArray<byte>.Copy(depthData, m_message.depth.data);
                depthData.Dispose();

                var colorData = colorRequest.GetData<byte>();
                var compressedColorData = await UniTask.RunOnThreadPool(() => ImageConversion.EncodeNativeArrayToPNG(colorData, m_colorTextureGraphicsFormat, (uint)m_resolution.x, (uint)m_resolution.y));
                colorData.Dispose();

                if (m_message.color.data.Length < compressedColorData.Length)
                {
                    m_message.color.data = new byte[compressedColorData.Length];
                }
                NativeArray<byte>.Copy(compressedColorData, m_message.color.data, compressedColorData.Length);
                compressedColorData.Dispose();

                return m_message;
            });

            // Use the larger of the two image sizes to create the camera target texture. The camera target texture will contain both, color and depth information.
            // Additonal blits will be performed to extract color and depth information into separate textures. This is when any required downsampling will be performed.
            m_colorTexture = new(m_resolution.x, m_resolution.y, 16, RenderTextureFormat.ARGB32);
            m_colorTextureGraphicsFormat = m_colorTexture.graphicsFormat;
            m_depthTexture = new(m_resolution.x, m_resolution.y, 0, RenderTextureFormat.R16);
            m_camera.targetTexture = m_colorTexture;
            RenderPipelineManager.endCameraRendering += ExtractDepth;

            m_message = new
            (
                new CompressedImageMsg()
                {
                    format = "png"
                },
                new ImageMsg()
                {
                    width = (uint)m_resolution.x,
                    height = (uint)m_resolution.y,
                    encoding = "mono16",
                    is_bigendian = 0,
                    step = 2 * (uint)m_resolution.x,
                    data = new byte[2 * m_resolution.x * m_resolution.y]
                }
            );
        }

        private void Update()
        {
            m_publisher.Update();
        }

        private void OnDestroy()
        {
            RenderPipelineManager.endCameraRendering -= ExtractDepth;
            m_camera.targetTexture = null;

            if (m_colorTexture != null)
            {
                m_colorTexture.Release();
                m_colorTexture = null;
            }

            m_publisher?.Dispose();
            m_publisher = null;
        }
        #endregion

        #region Private Methods
        private void ExtractDepth(ScriptableRenderContext context, Camera camera)
        {
            if (camera != m_camera)
            {
                return;
            }

            // Extract depth information. The source texture is null because the shader uses
            // "_CameraDepthTexture" internally, to access the depth information. See
            // https://docs.unity3d.com/Manual/SL-CameraDepthTexture.html for more info.
            Graphics.Blit(null, m_depthTexture, m_extractDepthMaterial);
        }
        #endregion
    }
}