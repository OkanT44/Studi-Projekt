namespace Simulator.Core.Console.Logging
{
    public interface ILogger
    {
        #region Public Methods
        public void Log(LogType logType, object message, string end = "\n");
        public void Clear();
        #endregion
    }
}