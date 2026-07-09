using RosMessageTypes.Geometry;
using Simulator.Core.Backend;
using UnityEngine;
using Cysharp.Threading.Tasks;
using Simulator.Core.Coupling;
using Unity.Mathematics;

namespace Simulator.Core
{
    public class GPS : MonoBehaviour
    {
        #region Private Fields
        [Tooltip("Topic on which the estimated position by the GPS is published.")]
        [SerializeField]
        private string m_topic;
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        private float m_frequency = 5.0f;
        [Tooltip("Delay of the calculated GPS position to the vehicles real position in [s].")]
        [SerializeField]
        private float m_delay = 1.0f;
        [SerializeField]
        private ReadOnlyVariableReference<Transform> m_gpsTransform;

        [Header("Noise")]
        [Tooltip("Standard deviation of the position in [m].")]
        [Min(0.0f)]
        [SerializeField]
        private float m_positionStandardDeviation = 0.2f;

        private ROSPublisher m_publisher;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_publisher = new(m_topic, PointStampedMsg.k_RosMessageName, m_frequency, async () =>
            {
                var message = new PointStampedMsg()
                {
                    header =
                    {
                        stamp = ROSClock.TimeMessage
                    },
                    point = GetNoisyPosition().ToPointMessage()
                };

                await UniTask.WaitForSeconds(m_delay);
                return message;
            });
        }

        private void Update()
        {
            m_publisher.Update();
        }

        private void OnDestroy()
        {
            m_publisher.Dispose();
        }

        private Vector3 GetNoisyPosition()
        {
            float3 position = m_gpsTransform.CurrentValue.InverseTransformPoint(transform.position);
            position.xy += Noise.Gaussian(0.0f, new float2(m_positionStandardDeviation));
            position.z = 0.0f;
            return position;
        }
        #endregion
    }
}