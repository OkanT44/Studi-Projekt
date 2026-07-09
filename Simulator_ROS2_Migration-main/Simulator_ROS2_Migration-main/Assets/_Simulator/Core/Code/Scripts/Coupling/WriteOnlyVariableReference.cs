using System;

namespace Simulator.Core.Coupling
{
    [Serializable]
    public sealed class WriteOnlyVariableReference<T> : BaseVariableReference<T>
    {
        #region Public Methods
        public WriteOnlyVariableReference() : base(AccessFlags.Write) { }
        #endregion
    }
}