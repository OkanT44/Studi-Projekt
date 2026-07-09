using System.CommandLine.Parsing;
using UnityEngine;

namespace Simulator.Core.Console.Parsing
{
    public class Vector3Parser : IOptionParser<Vector3>
    {
        #region Private Fields
        private const string c_errorMessage = "Invalid argument for option: '--{0}'\nThe argument must be in the format of 'float float float'.";
        #endregion

        #region Public Methods
        public Vector3 Parse(ArgumentResult result)
        {
            var argument = result.Tokens[0].Value;
            var values = argument.Split(" ", options: System.StringSplitOptions.RemoveEmptyEntries);

            if (values.Length != 3)
            {
                result.ErrorMessage = string.Format(c_errorMessage, result.Symbol.Name);
                return default;
            }
            var vector = new Vector3();

            for (var index = 0; index < values.Length; index++)
            {
                if (!float.TryParse(values[index], out var numericValue))
                {
                    result.ErrorMessage = string.Format(c_errorMessage, result.Symbol.Name);
                    return default;
                }
                vector[index] = numericValue;
            }
            return vector;
        }
        #endregion
    }
}