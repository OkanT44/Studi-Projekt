using Unity.Mathematics;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    class DragManipulator : MouseManipulator
    {
        #region Private Fields
        private readonly VisualElement m_dragTarget;
        private float2 m_offset;
        private bool m_active;
        #endregion

        #region Public Methods
        public DragManipulator(VisualElement dragTarget)
        {
            m_dragTarget = dragTarget;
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

            if (!CanStartManipulation(@event))
            {
                return;
            }

            m_active = true;
            m_offset = @event.mousePosition - m_dragTarget.worldBound.min;
            target.CaptureMouse();
            @event.StopPropagation();
        }

        private void OnMouseMove(MouseMoveEvent @event)
        {
            if (!m_active || !target.HasMouseCapture())
            {
                return;
            }

            var position = math.clamp((float2)@event.mousePosition - m_offset, 0.0f, m_dragTarget.parent.worldBound.size - m_dragTarget.worldBound.size);
            m_dragTarget.style.left = position.x;
            m_dragTarget.style.top = position.y;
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