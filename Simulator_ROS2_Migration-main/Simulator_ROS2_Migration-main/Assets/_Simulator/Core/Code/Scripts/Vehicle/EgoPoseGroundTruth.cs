using UnityEngine;
using Simulator.Core.Backend;
using RosMessageTypes.Geometry;
using Simulator.Core.Coupling;

namespace Simulator.Core
{
    public class EgoPoseGroundTruth : MonoBehaviour
    {
        #region Private Fields
        [Tooltip("Topic on which ego pose ground truth is published.")]
        [SerializeField]
        private string m_topic;
        [Tooltip("Number of times [Hz] the publisher should publish.")]
        [SerializeField]
        private float m_frequency = 60.0f;
        [SerializeField]
        private ReadOnlyVariableReference<Transform> m_gpsTransform;

        private ROSPublisher m_publisher;
        private PoseStampedMsg m_message;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_publisher = new(m_topic, PoseStampedMsg.k_RosMessageName, m_frequency, () =>
            {
                m_message.header.stamp = ROSClock.TimeMessage;
                var position = m_gpsTransform.CurrentValue.InverseTransformPoint(transform.position);
                var rotation = Quaternion.Inverse(transform.rotation) * m_gpsTransform.CurrentValue.rotation;
                m_message.pose = new PoseMsg(position.ToPointMessage(), rotation.ToQuaternionMessage());

                return m_message;
            });
            m_message = new();
        }

        private void Update()
        {
            m_publisher.Update();
        }

        private void OnDestroy()
        {
            m_publisher.Dispose();
        }
        #endregion
    }
}