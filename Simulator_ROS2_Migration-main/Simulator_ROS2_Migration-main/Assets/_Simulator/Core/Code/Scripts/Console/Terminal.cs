using System;
using System.Linq;
using Simulator.Core.Console.Logging;
using UnityEngine;
using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;
using Simulator.Core.OS;

namespace Simulator.Core.Console
{
    [OS.OperatingSystem.AllowMultiple]
    [ApplicationDatabase.Entry(iconAddressable: "Textures/Terminal")]
    public class Terminal : OS.Application
    {
        #region Public Properties
        public AbstractLogger Logger => m_logger;
        #endregion

        #region Private Properties
        private bool IsMultiLineInput => m_input.text.EndsWith('\\');
        #endregion

        #region Private Fields
        private const string c_elementName = "simulator-terminal";
        private const string c_outputElementName = c_elementName + "__output";
        private const string c_outputEndElementName = c_outputElementName + "-end";
        private const string c_inputElementName = c_elementName + "__input";

        private Label m_output;
        private TextField m_input;

        private TerminalHistory m_history;
        private TerminalLogger m_logger;
        private Shell m_shell;
        #endregion

        #region Public Methods
        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/Terminal").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                m_output = this.Q<Label>(c_outputElementName);
                m_input = this.Q<TextField>(c_inputElementName);
                m_input.RegisterCallback<KeyDownEvent>(HandleKeyDown);

                m_history = new(50);
                m_logger = new TerminalLogger(m_output, Color.white, Color.yellow);
                m_shell = new Shell(m_logger);
            };
        }
        #endregion

        #region Private Methods
        private void HandleKeyDown(KeyDownEvent @event)
        {
            switch (@event.keyCode)
            {
                // Pressing the return key will result in the current input getting executed by the shell.
                case KeyCode.Return:
                    if (string.IsNullOrEmpty(m_input.value) || IsMultiLineInput)
                    {
                        return;
                    }

                    m_shell.RunCommand(m_input.value.Replace("\\\n", ""));
                    m_history.AddValue(m_input.value);

                    // If we scroll down immediately, we won't scroll down all the way. So we delay the call similarly to the procedure
                    // described in https://forum.unity.com/threads/solved-how-to-force-update-visual-element-on-the-current-frame.727040/.
                    m_input.schedule.Execute(() =>
                    {
                        // Clearing the input field immediately throws an exception sporadically for some reason. So we do this with a single frame delay, as well.
                        m_input.value = "";
                        // The most reliable way to scroll to the end of the scroll view is to have a dummy element at the end of the scroll view and scroll to that.
                        //
                        // Why execute this only in the next frame, you ask?
                        // The contents of the scroll view change in this frame because we just ran a command. So we wait a frame to scroll to our dummy element at the end.
                        this.Q<ScrollView>().ScrollTo(this.Q<VisualElement>(c_outputEndElementName));
                    });

                    @event.StopPropagation();
                    break;

                // Step backwards through the input history and set the cursor to the end of the input bounds.
                case KeyCode.UpArrow:
                    m_history.UpdatePresentValue(m_input.value);
                    m_input.value = m_history.GetPastValue();
                    m_input.SelectRange(m_input.value.Length, m_input.value.Length);
                    @event.StopPropagation();
                    break;

                // Step forwards through the input history and set the cursor to the end of the input bounds.
                case KeyCode.DownArrow:
                    m_history.UpdatePresentValue(m_input.value);
                    m_input.value = m_history.GetFutureValue();
                    m_input.SelectRange(m_input.value.Length, m_input.value.Length);
                    @event.StopPropagation();
                    break;

                case KeyCode.None:
                    // Ignore new line characters. We handle them ourselves.
                    if (@event.character == '\n' && !IsMultiLineInput)
                    {
                        @event.StopPropagation();
                    }
                    break;
            }
        }
        #endregion

        #region Private Classes, Enums and Structs
        private class TerminalLogger : AbstractLogger
        {
            #region Private Fields
            private readonly Label m_output;
            private readonly Color m_outputColor;
            private readonly Color m_errorColor;
            #endregion

            #region Public Methods
            public TerminalLogger(Label outputField, Color outputColor, Color errorColor)
            {
                m_output = outputField;
                m_outputColor = outputColor;
                m_errorColor = errorColor;
            }

            public override void Log(Console.Logging.LogType logType, object message, string end = "\n")
            {
                // Log messages can potentially include valid rich text tags. These tags shouldn't
                // be interpreted as rich text tags but instead be shown as plain text.
                //
                // We use the method described in http://answers.unity.com/answers/1898523/view.html
                // to effectively invalidate any tags.
                message = message.ToString().Replace("<", "<\u200E");

                switch (logType)
                {
                    case Console.Logging.LogType.Input:
                        m_output.text += $"> {message}{end}";
                        break;

                    case Console.Logging.LogType.Output:
                        m_output.text += $"  {message}{end}".Colored(m_outputColor);
                        break;

                    case Console.Logging.LogType.Error:
                        m_output.text += $"  {message}{end}".Colored(m_errorColor);
                        break;
                }
            }

            public override void Clear()
            {
                m_output.text = "";
            }
            #endregion
        }

        private class TerminalHistory
        {
            #region Private Fields
            private readonly string[] m_history;
            private int m_count;
            private int m_index;
            #endregion

            #region Public Methods
            public TerminalHistory(int capacity, string fill = "")
            {
                m_history = Enumerable.Repeat(fill, capacity).ToArray();
                m_count = 0;
                m_index = 0;
            }

            public void AddValue(string value)
            {
                m_history[m_index++ % m_history.Length] = value;
                m_count++;
            }

            public void UpdatePresentValue(string newValue)
            {
                m_history[m_index % m_history.Length] = newValue;
            }

            public string GetPastValue()
            {
                if (m_index <= Math.Max(m_count - m_history.Length + 1, 0))
                {
                    return m_history[m_index % m_history.Length];
                }
                return m_history[--m_index % m_history.Length];
            }

            public string GetFutureValue()
            {
                if (m_index >= m_count)
                {
                    return m_history[m_index % m_history.Length];
                }
                return m_history[++m_index % m_history.Length];
            }
            #endregion
        }
        #endregion
    }
}