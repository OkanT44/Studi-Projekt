using Unity.Mathematics;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    class ResizeManipulator : MouseManipulator
    {
        #region Private Fields
        private readonly VisualElement m_resizeTarget;
        private readonly float2 m_minSize;
        private float2 m_offset;
        private bool m_active;
        #endregion

        #region Public Methods
        public ResizeManipulator(VisualElement resizeTarget, float2 minSize)
        {
            m_resizeTarget = resizeTarget;
            m_resizeTarget.style.width = math.max(m_resizeTarget.worldBound.x, minSize.x);
            m_resizeTarget.style.height = math.max(m_resizeTarget.worldBound.y, minSize.y);
            m_minSize = minSize;

            activators.Add(new ManipulatorActivationFilter { button = MouseButton.LeftMouse });
        }
        #endregion

        #region Protected Methods
        protected override void RegisterCallbacksOnTarget()
        {
            target.RegisterCallback<MouseDownEvent>(OnMouseDown);
            target.RegisterCallback<MouseMoveEvent>(OnMouseMove);
            target.RegisterCallback<MouseUpEvent>(OnMouseUp);
        }

        protected override void UnregisterCallbacksFromTarget()
        {
            target.UnregisterCallback<MouseDownEvent>(OnMouseDown);
            target.UnregisterCallback<MouseMoveEvent>(OnMouseMove);
            target.UnregisterCallback<MouseUpEvent>(OnMouseUp);
        }
        #endregion

        #region Private Methods
        private void OnMouseDown(MouseDownEvent @event)
        {
            if (m_active)
            {
                @event.StopImmediatePropagation();
                return;
            }

            if (CanStartManipulation(@event))
            {
                m_active = true;
                m_offset = @event.mousePosition - m_resizeTarget.worldBound.max;
                target.CaptureMouse();
                @event.StopPropagation();
            }
        }

        private void OnMouseMove(MouseMoveEvent @event)
        {
            if (!m_active || !target.HasMouseCapture())
            {
                return;
            }

            var position = math.clamp((float2)@event.mousePosition - m_offset, 0.0f, m_resizeTarget.parent.worldBound.size);
            var size = math.max(position - (float2)m_resizeTarget.worldBound.min, m_minSize);
            m_resizeTarget.style.width = size.x;
            m_resizeTarget.style.height = size.y;
            @event.StopPropagation();
        }

        private void OnMouseUp(MouseUpEvent @event)
        {
            if (!m_active || !target.HasMouseCapture() || !CanStopManipulation(@event))
            {
                return;
            }

            m_active = false;
            target.ReleaseMouse();
            @event.StopPropagation();
        }
        #endregion
    }
}