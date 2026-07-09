using System;

namespace Simulator.Core.Coupling
{
    [Serializable]
    public sealed class VariableReference<T> : BaseVariableReference<T>
    {
        #region Public Methods
        public VariableReference() : base(AccessFlags.Read | AccessFlags.Write) { }
        #endregion
    }
}