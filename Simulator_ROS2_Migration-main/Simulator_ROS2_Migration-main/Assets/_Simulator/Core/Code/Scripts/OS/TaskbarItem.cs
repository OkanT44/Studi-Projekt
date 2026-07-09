using UnityEngine.UIElements;
using UnityEngine;
using Simulator.Core.UI;
using System;

namespace Simulator.Core.OS
{
    public class TaskbarItem : VisualElement
    {
        #region Events
        public event Action Clicked
        {
            add => m_button.clicked += value;
            remove => m_button.clicked -= value;
        }
        #endregion

        #region Private Fields
        private const string c_elementName = "simulator-taskbar-item";
        private const string c_buttonElementName = c_elementName + "__button";

        private readonly Button m_button;
        #endregion

        #region Public Methods
        public TaskbarItem(VisualTreeAsset visuals, Sprite icon, string name)
        {
            name = c_elementName;

            visuals.CloneTree(this);
            m_button = this.Q<Button>(c_buttonElementName);
            m_button.style.backgroundImage = new StyleBackground(icon);
            m_button.tooltip = name;
            m_button.AddManipulator(new TooltipManipulator());
        }
        #endregion
    }
}