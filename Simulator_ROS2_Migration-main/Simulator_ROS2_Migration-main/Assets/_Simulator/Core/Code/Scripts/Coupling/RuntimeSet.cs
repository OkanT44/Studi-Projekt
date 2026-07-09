using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;

namespace Simulator.Core.Coupling
{
    public abstract class RuntimeSet<T> : ScriptableObject, IEnumerable<T>, ISerializationCallbackReceiver
    {
        #region Events
        public event Action<T> OnElementAdded;
        public event Action<T> OnElementRemoved;
        #endregion

        #region Private Fields
        [SerializeField]
        private List<T> m_serializedSet = new();

        private readonly HashSet<T> m_set = new();
        private readonly List<(Operator, T)> m_doLater = new();
        private bool m_isIterating;
        #endregion

        #region Public Methods
        public IEnumerator<T> GetEnumerator()
        {
            m_isIterating = true;

            try
            {
                foreach (T element in m_set)
                {
                    yield return element;
                }
            }
            finally
            {
                m_isIterating = false;

                foreach ((Operator @operator, T element) in m_doLater)
                {
                    switch (@operator)
                    {
                        case Operator.Add:
                            Add(element);
                            break;

                        case Operator.Remove:
                            Remove(element);
                            break;
                    }
                }
                m_doLater.Clear();
            }
        }

        IEnumerator IEnumerable.GetEnumerator()
        {
            return GetEnumerator();
        }

        public void OnBeforeSerialize()
        {
            m_serializedSet.Clear();
            m_serializedSet.AddRange(m_set);
        }

        public void OnAfterDeserialize()
        {
            m_set.Clear();
            m_set.UnionWith(m_serializedSet);
        }

        public bool Contains(T element)
        {
            return m_set.Contains(element);
        }

        public void Add(T element)
        {
            if (!m_set.Contains(element))
            {
                // We shouldn't directly add elements as we iterate over the set.
                if (m_isIterating)
                {
                    m_doLater.Add((Operator.Add, element));
                }
                else
                {
                    m_set.Add(element);
                    OnElementAdded?.Invoke(element);
                }
            }
            else if (Debug.isDebugBuild)
            {
                Debug.LogWarning($"Tried to add an element to {nameof(RuntimeSet<T>)} that is already contained in the set.", this);
            }
        }

        public void Remove(T element)
        {
            if (m_set.Contains(element))
            {
                // We cannot directly remove elements as we iterate over the set.
                if (m_isIterating)
                {
                    m_doLater.Add((Operator.Remove, element));
                }
                else
                {
                    m_set.Remove(element);
                    OnElementRemoved?.Invoke(element);
                }
            }
            else if (Debug.isDebugBuild)
            {
                Debug.LogWarning($"Tried to remove an element from {nameof(RuntimeSet<T>)} that is not contained in the set.", this);
            }
        }

        public void Clear()
        {
            if (m_isIterating)
            {
                if (Debug.isDebugBuild)
                {
                    Debug.LogError($"Cannot clear set while iterating over it. Ignoring call.", this);
                }
                return;
            }

            foreach (var element in m_set)
            {
                OnElementRemoved?.Invoke(element);
            }
            m_set.Clear();
        }
        #endregion

        #region Private Classes, Enums and Structs
        private enum Operator
        {
            Add,
            Remove
        }
        #endregion
    }
}