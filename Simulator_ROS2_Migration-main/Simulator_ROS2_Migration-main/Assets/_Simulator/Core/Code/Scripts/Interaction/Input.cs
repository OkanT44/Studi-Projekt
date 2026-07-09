using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.InputSystem;

namespace Simulator.Core.Interaction
{
    public partial class Input
    {
        #region Public Properties
        public static Input Instance
        {
            get
            {
                if (s_input == null)
                {
                    s_input = new();
                    Object.DontDestroyOnLoad(new GameObject("Input", typeof(InputUpdater)));
                }
                return s_input;
            }
        }

        public static InputActionAsset Asset => Instance.asset;
        public static bool PointerOverUI => s_pointerOverUI;
        #endregion

        #region Private Fields
        private static Input s_input;
        private static bool s_pointerOverUI;
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            s_input = null;
        }
        #endregion

        #region Private Classes, Enums and Structs
        public class InputUpdater : MonoBehaviour
        {
            #region Unity Events
            public void Update()
            {
                s_pointerOverUI = EventSystem.current.IsPointerOverGameObject();
            }
            #endregion
        }
        #endregion
    }
}