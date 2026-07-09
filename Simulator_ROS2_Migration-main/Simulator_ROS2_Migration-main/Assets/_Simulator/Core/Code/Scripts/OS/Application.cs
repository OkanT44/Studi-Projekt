using UnityEngine.UIElements;

namespace Simulator.Core.OS
{
    public abstract class Application : VisualElement
    {
        #region Public Methods
        /// <summary>
        /// Called when the application is started via the operating system.
        /// </summary>
        public virtual void Start() { }

        /// <summary>
        /// Called every frame while the application is running.
        /// </summary>
        public virtual void Update() { }

        /// <summary>
        /// Called  when the application is destroyed via the operating system.
        /// </summary>
        public virtual void OnDestroy() { }
        #endregion
    }
}