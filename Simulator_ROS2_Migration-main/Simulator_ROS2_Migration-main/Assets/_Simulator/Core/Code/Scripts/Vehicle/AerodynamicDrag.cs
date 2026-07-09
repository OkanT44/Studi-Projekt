using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Vehicle
{
    /// <summary>
    /// Simple component that emulates aerodynamic drag of a rigidbody based on it's current velocity.
    /// </summary>
    [RequireComponent(typeof(Rigidbody))]
    public class AerodynamicDrag : MonoBehaviour
    {
        #region Private Fields
        [Min(0.0f)]
        [SerializeField]
        private float m_dragCoefficient = 1.0f;

        private Rigidbody m_rigidbody;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_rigidbody = GetComponent<Rigidbody>();
        }

        private void Update()
        {
            m_rigidbody.drag = math.lengthsq(m_rigidbody.velocity) * m_dragCoefficient;
        }
        #endregion
    }
}