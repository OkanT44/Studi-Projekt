using UnityEngine;

namespace Simulator.Core.Console
{
    public class CommandBehaviour : MonoBehaviour
    {
        #region Private Fields
        private string m_instanceName;
        #endregion

        #region Protected Methods
        protected virtual void OnEnable()
        {
            m_instanceName = Shell.RegisterCommandInstance(name, this);
        }

        protected virtual void OnDisable()
        {
            Shell.DeregisterCommandInstance(m_instanceName);
        }
        #endregion
    }
}