using UnityEngine;
using System;

namespace Simulator.Core.Coupling
{
    [Serializable]
    public abstract class BaseVariableReference<T>
    {
        #region Events
        public event Action<T> OnCurrentValueChanged
        {
            add
            {
                if (!Readable)
                {
                    throw new InvalidOperationException($"This variable reference is not readable.");
                }

                if (m_useLiteral)
                {
                    if (Debug.isDebugBuild)
                    {
                        Debug.LogWarning($"{nameof(OnCurrentValueChanged)} event is not invoked for literal values.");
                    }
                    return;
                }

                if (m_variable != null)
                {
                    m_variable.OnCurrentValueChanged += value;
                }
            }

            remove
            {
                if (!Readable)
                {
                    throw new InvalidOperationException($"This variable reference is not readable.");
                }

                if (m_useLiteral)
                {
                    if (Debug.isDebugBuild)
                    {
                        Debug.LogWarning($"{nameof(OnCurrentValueChanged)} event is not invoked for literal values.");
                    }
                    return;
                }

                if (m_variable != null)
                {
                    m_variable.OnCurrentValueChanged -= value;
                }
            }
        }
        #endregion

        #region Public Properties
        public bool Readable => (m_accessFlags & AccessFlags.Read) != 0;
        public bool Writeable => (m_accessFlags & AccessFlags.Write) != 0;

        public T CurrentValue
        {
            get
            {
                if (!Readable)
                {
                    throw new InvalidOperationException($"This variable reference is not readable.");
                }

                if (m_useLiteral)
                {
                    return m_literalValue;
                }

                if (m_variable != null)
                {
                    return m_variable.CurrentValue;
                }
                return default;
            }

            set
            {
                if (!Writeable)
                {
                    throw new InvalidOperationException($"This variable reference is not writeable.");
                }

                if (m_useLiteral)
                {
                    m_literalValue = value;
                }
                else if (m_variable != null)
                {
                    m_variable.CurrentValue = value;
                }
            }
        }
        #endregion

        #region Private Fields
        [SerializeField]
        private Variable<T> m_variable;
        [InlineField]
        [SerializeField]
        private T m_literalValue;
        [SerializeField]
        private bool m_useLiteral;
        [SerializeField]
        private AccessFlags m_accessFlags;
        #endregion

        #region Public Methods
        public BaseVariableReference(AccessFlags accessFlags)
        {
            m_accessFlags = accessFlags;
        }
        #endregion
    }
}