using UnityEngine;
using DG.Tweening;

namespace Simulator.Core.Infrastructure
{
    [RequireComponent(typeof(BoxCollider))]
    public class Crosswalk : MonoBehaviour
    {
        #region Private Properties
        private Vector3 StartPosition => transform.position;
        private Vector3 EndPosition => transform.position + m_translationDistance * transform.forward;
        #endregion

        #region Private Fields
        [Min(0.5f)]
        [SerializeField]
        private float m_triggerWidth = 0.9f;
        [Min(0.5f)]
        [SerializeField]
        private float m_triggerHeight = 0.5f;

        [Header("Pedestrian")]
        [SerializeField]
        private GameObject m_prefab;
        [Min(0.0f)]
        [SerializeField]
        private float m_translationDistance = 1.0f;
        [Min(0.0f)]
        [SerializeField]
        private float m_rotationDuration = 0.2f;
        [Min(0.0f)]
        [SerializeField]
        private float m_translationDuration = 3.0f;
        [HideInInspector]
        [SerializeField]
        private BoxCollider m_trigger;

        private GameObject m_pedestrian;
        private State m_state;
        private Sequence m_crossingSequence;
        #endregion

        #region Unity Events
        private void Start()
        {
            gameObject.layer = LayerMask.NameToLayer("Ignore Raycast");
            InstantiatePedestrian();
        }

        private void OnTriggerEnter(Collider collider)
        {
            CrossTheCrosswalk();
        }

        private void OnDrawGizmos()
        {
            Gizmos.color = Color.green;
            Gizmos.DrawWireSphere(StartPosition, 0.1f);
            Gizmos.DrawLine(StartPosition, EndPosition);
            Gizmos.DrawWireSphere(EndPosition, 0.1f);

            Gizmos.color = Color.red;
            Gizmos.matrix = transform.localToWorldMatrix;
            Gizmos.DrawWireCube(m_trigger.center, m_trigger.size);
        }

        private void OnValidate()
        {
            m_trigger = gameObject.GetComponent<BoxCollider>();
            m_trigger.isTrigger = true;
            m_trigger.center = new Vector3(0.0f, 0.5f * m_triggerHeight, 0.5f * m_translationDistance);
            m_trigger.size = new Vector3(m_triggerWidth, m_triggerHeight, m_translationDistance);
        }
        #endregion

        #region Private Methods
        private void InstantiatePedestrian()
        {
            m_pedestrian = Instantiate(m_prefab, transform.position, transform.rotation, transform);
        }

        private void CrossTheCrosswalk()
        {
            if (m_crossingSequence != null)
            {
                return;
            }

            Vector3 targetPosition;

            switch (m_state)
            {
                case State.Start:
                    targetPosition = EndPosition;
                    m_state = State.End;
                    break;

                case State.End:
                    targetPosition = StartPosition;
                    m_state = State.Start;
                    break;

                default:
                    throw new System.Exception();
            }

            m_crossingSequence = DOTween.Sequence();
            m_crossingSequence.Append(m_pedestrian.transform.DOLookAt(targetPosition, m_rotationDuration).SetEase(Ease.InOutQuad));
            m_crossingSequence.Append(m_pedestrian.transform.DOMove(targetPosition, m_translationDuration).SetEase(Ease.InOutQuad));
            m_crossingSequence.Play().OnComplete(() => m_crossingSequence = null);
        }
        #endregion

        #region Private Classes, Enums and Structs
        private enum State
        {
            Start,
            End
        }
        #endregion
    }
}