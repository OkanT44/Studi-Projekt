using System.CommandLine;
using System.CommandLine.IO;

namespace Simulator.Core.Console.Logging
{
    public abstract class AbstractLogger : ILogger, IConsole
    {
        #region Public Properties
        public IStandardStreamWriter Out => m_outStream;
        public bool IsOutputRedirected => true;
        public IStandardStreamWriter Error => m_errorStream;
        public bool IsErrorRedirected => true;
        public bool IsInputRedirected => true;
        #endregion

        #region Private Fields
        private readonly Stream m_outStream;
        private readonly Stream m_errorStream;
        #endregion

        #region Public Methods
        public AbstractLogger()
        {
            m_outStream = new Stream(this, LogType.Output);
            m_errorStream = new Stream(this, LogType.Error);
        }

        public abstract void Log(LogType logType, object message, string end = "\n");
        public abstract void Clear();
        #endregion

        #region Public Classes, Enums and Structs
        public class Stream : IStandardStreamWriter
        {
            #region Private Fields
            private readonly AbstractLogger m_logger;
            private readonly LogType m_logType;
            #endregion

            #region Public Methods
            public Stream(AbstractLogger logger, LogType logType)
            {
                m_logger = logger;
                m_logType = logType;
            }

            public void Write(string message)
            {
                message = message.Replace("\r", "").Replace("\n", "\n  ").TrimEnd(' ');

                if (string.IsNullOrEmpty(message))
                {
                    return;
                }
                m_logger.Log(m_logType, message, end: "");
            }
            #endregion
        }
        #endregion
    }
}