using System;
using Unity.Mathematics;
using UnityEngine.UIElements;

namespace Simulator.Core.OS
{
    public class Window : VisualElement
    {
        #region Events
        public event Action<WindowEvent> OnWindowEvent;
        #endregion

        #region Public Properties
        public bool Minimized
        {
            get => resolvedStyle.visibility == Visibility.Hidden;

            set
            {
                if (value)
                {
                    OnWindowEvent?.Invoke(WindowEvent.Minimize);
                    style.visibility = Visibility.Hidden;
                }
                else
                {
                    OnWindowEvent?.Invoke(WindowEvent.Maximize);
                    style.visibility = Visibility.Visible;
                    BringToFront();
                }
            }
        }
        public Application Application { get; private set; }
        #endregion

        #region Private Fields
        private const string c_elementName = "simulator-operating-system__window";
        private const string c_headerElementName = c_elementName + "-header";
        private const string c_minimizeElementName = c_elementName + "__minimize";
        private const string c_closeElementName = c_elementName + "__close";
        private const string c_titleElementName = c_elementName + "-title";
        private const string c_contentContainerElementName = c_elementName + "__content-container";
        private const string c_resizeHandleElementName = c_elementName + "-resize-handle";
        #endregion

        #region Public Methods
        public Window(VisualTreeAsset visuals, string title, Application application)
        {
            Application = application;
            name = c_elementName;

            visuals.CloneTree(this);
            this.Q<VisualElement>(c_headerElementName).AddManipulator(new UI.DragManipulator(this));
            this.Q<Button>(c_minimizeElementName).clicked += () => Minimized = true;
            this.Q<Button>(c_closeElementName).clicked += Close;
            this.Q<Label>(c_titleElementName).text = title;
            this.Q<VisualElement>(c_contentContainerElementName).Add(application);
            this.Q<VisualElement>(c_resizeHandleElementName).AddManipulator(new UI.ResizeManipulator(this, new float2(300.0f, 200.0f)));

            RegisterCallback<MouseDownEvent>(@event => BringToFront(), TrickleDown.TrickleDown);
        }
        #endregion

        #region Public Methods
        public void Close()
        {
            OnWindowEvent?.Invoke(WindowEvent.Close);
            SetEnabled(false);
            RemoveFromHierarchy();
        }
        #endregion

        #region Public Classes, Enums and Structs
        public enum WindowEvent
        {
            Minimize,
            Maximize,
            Close
        }
        #endregion
    }
}