using UnityEngine;

namespace Simulator.Core
{
    /// <summary>
    /// Generic singleton implementation for <c>MonoBehaviour</c>-derived classes.
    /// </summary>
    ///
    /// <typeparam name="T">The singleton's type.</typeparam>
    public abstract class SingletonComponent<T> : MonoBehaviour where T : MonoBehaviour
    {
        #region Public Properties
        /// <summary>
        /// Getter to retrieve the singleton instance. The instance is lazily initialized.
        /// </summary>
        public static T Instance
        {
            get
            {
                if (s_instance == null)
                {
                    s_instance = FindAnyObjectByType<T>();
                }
                return s_instance;
            }
        }
        #endregion

        #region Private Fields
        private static T s_instance = default;
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            s_instance = null;
        }
        #endregion
    }
}
