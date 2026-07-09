using System.CommandLine.Parsing;

namespace Simulator.Core.Console.Parsing
{
    public interface IOptionParser<T>
    {
        #region Public Methods
        public T Parse(ArgumentResult result);
        #endregion
    }
}