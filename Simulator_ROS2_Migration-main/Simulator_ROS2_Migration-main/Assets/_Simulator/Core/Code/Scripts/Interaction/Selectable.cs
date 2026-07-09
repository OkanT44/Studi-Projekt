using System;
using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Interaction
{
    [DisallowMultipleComponent]
    [RequireComponent(typeof(BoxCollider))]
    public abstract class Selectable : MonoBehaviour
    {
        #region Events
        public static event Action OnSelectedChanged;
        #endregion

        #region Public Properties
        public static Selectable Selected
        {
            get => s_selected;

            set
            {
                if (s_selected == value)
                {
                    return;
                }

                if (s_selected != null)
                {
                    s_selected.OnDeselected();
                }

                s_selected = value;

                if (s_selected != null)
                {
                    s_selected.OnSelected();
                }

                OnSelectedChanged?.Invoke();
            }
        }

        public float3 Center => transform.TransformPoint(m_collider.center);
        #endregion

        #region Private Fields
        private static Selectable s_selected;

        private BoxCollider m_collider;
        #endregion

        #region Unity Events
        protected virtual void OnEnable()
        {
            m_collider = GetComponent<BoxCollider>();
        }

        protected virtual void OnRenderObject()
        {
            if (Selected != this)
            {
                return;
            }

            RuntimeGizmos.LineWidth = 2.0f;
            RuntimeGizmos.Color = Color.green;
            RuntimeGizmos.DrawWireCube(transform.TransformPoint(m_collider.center), Matrix4x4.Scale(transform.localScale).MultiplyVector(m_collider.size), m_collider.transform.rotation);
        }

        protected virtual void OnDisable()
        {
            if (Selected == this)
            {
                Selected = null;
            }
        }
        #endregion

        #region Public Methods
        public virtual OS.Application InstantiateInspector() => null;
        #endregion

        #region Protected Methods
        protected virtual void OnSelected() { }
        protected virtual void OnDeselected() { }
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            s_selected = null;
        }
        #endregion
    }
}