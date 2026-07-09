using System;

namespace Simulator.Core.Console.Exceptions
{
    public class UnknownCommandInstanceException : Exception
    {
        #region Public Methods
        public UnknownCommandInstanceException(string name) : base($"The instance '{name}' is not registered.") { }
        #endregion
    }
}