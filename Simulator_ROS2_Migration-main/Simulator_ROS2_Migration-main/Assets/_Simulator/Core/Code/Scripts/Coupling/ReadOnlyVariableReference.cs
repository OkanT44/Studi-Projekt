using System;

namespace Simulator.Core.Coupling
{
    [Serializable]
    public sealed class ReadOnlyVariableReference<T> : BaseVariableReference<T>
    {
        #region Public Methods
        public ReadOnlyVariableReference() : base(AccessFlags.Read) { }
        #endregion
    }
}