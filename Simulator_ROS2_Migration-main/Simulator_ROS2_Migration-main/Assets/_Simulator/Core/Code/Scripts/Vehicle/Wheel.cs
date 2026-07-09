using System;
using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Vehicle
{
    /// <summary>
    /// Implementation of a custom wheel collider. Unity's wheel collider is shit. The implementation is largely based on <a href="https://www.youtube.com/watch?v=CdPYlj5uZeI">link</a>.
    /// </summary>
    public class Wheel : MonoBehaviour
    {
        #region Public Properties
        public Forces VisualizedForces { get; set; }
        public float VisualizedForcesScaling { get; set; } = 1.0f;
        public float SteeringAngle { get; set; }
        public float Torque { get; set; }
        public float RotationsPerSecond { get; private set; }
        public bool IsGrounded { get; private set; }
        public float SprungWeight { get; private set; }
        public SuspensionData Suspension => m_suspension;
        public TireData Tire => m_tire;
        #endregion

        #region Private Fields
        [SerializeField]
        private LayerMask m_collisionMask;

        [Header("Suspension")]
        [InlineField]
        [SerializeField]
        private SuspensionData m_suspension = new()
        {
            SpringRestLength = 0.02f,
            SpringTravel = 0.015f,
            SpringStiffness = 1500.0f,
            DamperStiffness = 15.0f
        };

        [Header("Tire")]
        [InlineField]
        [SerializeField]
        private TireData m_tire = new()
        {
            Radius = 0.031f,
            Width = 0.026f,
            Friction = 0.02f, // Typical CRF of vehicle tires on tar or asphalt as listed in https://www.engineeringtoolbox.com/rolling-friction-resistance-d_1303.html.
            Mass = 0.1f
        };

        private Rigidbody m_vehicle;
        private RaycastHit m_contact;
        private float m_lastSpringDisplacement;
        private float3 m_suspensionForce;
        private float3 m_rollingForce;
        private float3 m_steeringForce;
        #endregion

        #region Unity Events
        private void Start()
        {
            m_vehicle = GetComponentInParent<Rigidbody>();
        }

        private void FixedUpdate()
        {
            UpdateIsGrounded();

            if (!IsGrounded)
            {
                return;
            }

            UpdateSuspensionForce();
            UpdateSprungWeight();
            UpdateRollingForce();
            UpdateSteeringForce();

            m_vehicle.AddForceAtPosition(m_suspensionForce + m_rollingForce + m_steeringForce, m_contact.point);
        }

        private void Update()
        {
            UpdateIsGrounded();

            if (!IsGrounded)
            {
                return;
            }

            UpdateRotationsPerSecond();
            UpdateTransform();
        }

        private void OnRenderObject()
        {
            RuntimeGizmos.LineWidth = 2.0f;

            if ((VisualizedForces & Forces.Steering) != 0)
            {
                RuntimeGizmos.Color = Color.red;
                RuntimeGizmos.DrawLine(m_contact.point, (float3)m_contact.point + VisualizedForcesScaling * m_steeringForce);
            }

            if ((VisualizedForces & Forces.Suspension) != 0)
            {
                RuntimeGizmos.Color = Color.green;
                RuntimeGizmos.DrawLine(m_contact.point, (float3)m_contact.point + VisualizedForcesScaling * m_suspensionForce);
            }

            if ((VisualizedForces & Forces.Rolling) != 0)
            {
                RuntimeGizmos.Color = Color.blue;
                RuntimeGizmos.DrawLine(m_contact.point, (float3)m_contact.point + VisualizedForcesScaling * m_rollingForce);
            }
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Checks wheter the wheel is making contact with the ground by shooting a single ray from the fixed suspension anchor downwards.
        /// </summary>
        private void UpdateIsGrounded()
        {
            IsGrounded = Physics.Raycast
            (
                m_suspension.Anchor.position,
                -m_suspension.Anchor.up,
                out m_contact,
                m_suspension.MaxLength + m_tire.Radius,
                m_collisionMask.value
            );
        }


        private void UpdateSuspensionForce()
        {
            // Using the contact information, calculate how much the spring is squished or stretched.
            var displacement = m_suspension.SpringRestLength + m_tire.Radius - m_contact.distance;
            // Calculate the change in displacement over time.
            var displacementVelocity = (m_lastSpringDisplacement - displacement) / Time.deltaTime;
            m_lastSpringDisplacement = displacement;
            // The suspension's damper resists the spring force proportionally to the change in displacement over time.
            var force = displacement * m_suspension.SpringStiffness - displacementVelocity * m_suspension.DamperStiffness;

            m_suspensionForce = force * Vector3.up;
        }

        private void UpdateSprungWeight()
        {
            SprungWeight = math.abs(math.length(m_suspensionForce) / math.dot(m_suspension.Anchor.up, Physics.gravity));
        }

        private void UpdateRollingForce()
        {
            var velocity = m_vehicle.GetPointVelocity(m_contact.point);

            // Determine how much the wheel rolls along the rolling direction.
            var speed = math.dot(velocity, transform.forward);
            // The total rolling force is the sum of the force generated by the torque applied to the wheel...
            var torqueForce = Torque / m_tire.Radius;
            // ...and the rolling resistance force opposing the current direction the wheel is rolling in.
            //
            // The rolling resistance force is defined as F = C_rr * N, where...
            //     - F is the rolling resistance force.
            //     - C_rr is the coefficient of rolling friction.
            //     - N is the normal force, i.e. the force perpendicular to the surface on which the wheel is rolling.
            var normalForce = (SprungWeight + m_tire.Mass) * math.length(Physics.gravity);
            var resistanceForce = m_tire.Friction * normalForce;
            var minimumSpeed = Time.deltaTime * resistanceForce / (SprungWeight + m_tire.Mass);
            var force = torqueForce;

            if (math.abs(speed) <= 2.0f * minimumSpeed)
            {
                force -= speed * resistanceForce;
            }
            else
            {
                force -= math.sign(speed) * resistanceForce;
            }

            m_rollingForce = force * transform.forward;
        }

        private void UpdateSteeringForce()
        {
            var velocity = m_vehicle.GetPointVelocity(m_contact.point);

            // Determine how much the wheel slides along the sliding direction.
            var speed = math.dot(velocity, transform.right);
            // In order to determine the force necessary to stop the vehicle from sliding, we need to calculate the acceleration first.
            var acceleration = -speed / Time.deltaTime;
            var force = m_tire.Mass * acceleration;

            m_steeringForce = force * transform.right;
        }

        /// <summary>
        /// Updates the rotations per second field of the wheel. Rotations per second are only updated if the wheel is grounded.
        /// Internally this function uses the contact point of the wheel to determine the wheel's relative velocity to the ground.
        /// </summary>
        private void UpdateRotationsPerSecond()
        {
            const float epsilon = 1.0e-3f;

            var velocity = m_vehicle.GetPointVelocity(m_contact.point);
            // We are only interested in the rolling speed of the wheel, since sliding speed should not
            // affect the rotation of the wheel.
            var speed = math.dot(velocity, transform.forward);
            var rotationsPerSecond = speed / (2.0f * math.PI * m_tire.Radius);

            RotationsPerSecond = math.abs(rotationsPerSecond) > epsilon ? rotationsPerSecond : 0.0f;
        }

        /// <summary>
        /// Updates the position and rotation of the wheel. Suspension compression and steering angle are taken into account.
        /// </summary>
        private void UpdateTransform()
        {
            transform.position = m_contact.point + m_tire.Radius * m_suspension.Anchor.up;
            transform.localRotation = Quaternion.AngleAxis(SteeringAngle, math.up());
        }
        #endregion

        #region Public Classes, Enums and Structs
        [Flags]
        public enum Forces
        {
            Suspension = 1 << 0,
            Rolling = 1 << 1,
            Steering = 1 << 2
        }

        [Serializable]
        public struct SuspensionData
        {
            #region Public Properties
            [field: Tooltip("The transform to which the fixed end (chassis end) of the suspension will be attached.")]
            [field: SerializeField]
            public Transform Anchor { get; set; }

            [field: Tooltip("The length of the spring in [m] when no forces are applied.")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float SpringRestLength { get; set; }

            [field: Tooltip("The amount the spring can be stretched or squashed in [m].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float SpringTravel { get; set; }

            [field: Tooltip("Spring stiffness measured in [N/m].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float SpringStiffness { get; set; }

            [field: Tooltip("Damper stiffness measured in [Ns/m].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float DamperStiffness { get; set; }

            public readonly float MinLength => SpringRestLength - SpringTravel;
            public readonly float MaxLength => SpringRestLength + SpringTravel;
            #endregion
        }

        [Serializable]
        public struct TireData
        {
            #region Public Properties
            [field: Tooltip("The radius of the wheel in [m].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float Radius { get; set; }

            [field: Tooltip("The width of the wheel in [m].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float Width { get; set; }

            [field: Tooltip("The coefficient of rolling friction (CRF) of the tire in [1].")]
            [field: Min(0.0f)]
            [field: SerializeField]
            public float Friction { get; set; }

            [field: Min(0.0f)]
            [field: SerializeField]
            public float Mass { get; set; } // The mass of the tire is used to calculate a compensatory force for the sliding of the wheel.
            #endregion
        }
        #endregion
    }
}