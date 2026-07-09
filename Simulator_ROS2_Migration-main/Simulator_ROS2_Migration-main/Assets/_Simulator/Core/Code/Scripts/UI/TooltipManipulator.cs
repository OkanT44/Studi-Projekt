using System;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public class TooltipManipulator : Manipulator
    {
        #region Private Fields
        private readonly VisualElement m_tooltipSource;

        private Label m_tooltipElement;
        private Flags m_flags;
        #endregion

        #region Public Methods
        public TooltipManipulator(VisualElement tooltipSource = null)
        {
            m_tooltipSource = tooltipSource;
        }
        #endregion

        #region Protected Methods
        protected override void RegisterCallbacksOnTarget()
        {
            target.RegisterCallback<AttachToPanelEvent>(OnAttachToPanelEvent);
            target.RegisterCallback<MouseEnterEvent>(OnMouseEnter);
            target.RegisterCallback<MouseMoveEvent>(OnMouseMove);
            target.RegisterCallback<MouseLeaveEvent>(OnMouseLeave);

            if (target.parent != null)
            {
                GetOrCreateTooltipElement();
            }
        }

        protected override void UnregisterCallbacksFromTarget()
        {
            target.UnregisterCallback<AttachToPanelEvent>(OnAttachToPanelEvent);
            target.UnregisterCallback<MouseEnterEvent>(OnMouseEnter);
            target.UnregisterCallback<MouseMoveEvent>(OnMouseMove);
            target.UnregisterCallback<MouseLeaveEvent>(OnMouseLeave);

            if (m_tooltipElement != null && (m_flags & Flags.CanDrag) != 0)
            {
                m_tooltipElement.style.visibility = Visibility.Hidden;
            }
        }
        #endregion

        #region Private Methods
        private void OnAttachToPanelEvent(AttachToPanelEvent @event)
        {
            GetOrCreateTooltipElement();
        }

        private void GetOrCreateTooltipElement()
        {
            const string name = "tooltip-element";

            // If this instance doesn't have a tooltip element yet, try to find one in the root.
            var root = target;
            while (root.parent != null) { root = root.parent; }
            m_tooltipElement = root.Q<Label>(name);

            if (m_tooltipElement != null)
            {
                return;
            }

            // If the root doesn't have a tooltip element yet, create one.
            m_tooltipElement = new Label { name = name };
            m_tooltipElement.style.position = Position.Absolute;
            m_tooltipElement.style.visibility = Visibility.Hidden;
            root.Add(m_tooltipElement);
        }

        private void OnMouseEnter(MouseEnterEvent @event)
        {
            UpdateTooltipPosition(@event.mousePosition.x, @event.mousePosition.y);
            m_tooltipElement.style.visibility = Visibility.Visible;
            m_tooltipElement.text = m_tooltipSource != null ? m_tooltipSource.tooltip : target.tooltip;
            m_flags |= Flags.CanDrag;
        }

        private void OnMouseMove(MouseMoveEvent @event)
        {
            if ((m_flags & Flags.CanDrag) == 0)
            {
                return;
            }

            UpdateTooltipPosition(@event.mousePosition.x, @event.mousePosition.y);
            m_tooltipElement.style.visibility = Visibility.Visible;
        }

        private void OnMouseLeave(MouseLeaveEvent @event)
        {
            m_tooltipElement.style.visibility = Visibility.Hidden;
            m_flags &= ~Flags.CanDrag;
        }

        private void UpdateTooltipPosition(float x, float y)
        {
            m_tooltipElement.style.left = x + 5.0f;
            m_tooltipElement.style.top = y - m_tooltipElement.worldBound.height - 5.0f;
        }
        #endregion

        #region Private Classes, Enums and Structs
        [Flags]
        private enum Flags
        {
            None = 0,
            CanDrag = 1 << 0
        }
        #endregion
    }
}