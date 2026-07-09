using System;

namespace Simulator.Core.Coupling
{
    [AttributeUsage(AttributeTargets.Field, AllowMultiple = false)]
    public class AccessHintAttribute : Attribute
    {
        #region Public Properties
        public AccessFlags AccessFlags => m_accessFlags;
        #endregion

        #region Private Fields
        private readonly AccessFlags m_accessFlags;
        #endregion

        #region Public Methods
        public AccessHintAttribute(AccessFlags accessFlags)
        {
            m_accessFlags = accessFlags;
        }
        #endregion
    }
}