using System;
using System.Collections.Generic;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.UIElements;

namespace Simulator.Core.UI.Plotting
{
    public class ViewBox : VisualElement
    {
        #region Events
        public event Action OnViewportChanged;
        #endregion

        #region Public Properties
        public ViewBoxOptions Options
        {
            get => m_options;

            set
            {
                if ((m_options & ViewBoxOptions.AutoScale) == 0 && (value & ViewBoxOptions.AutoScale) != 0)
                {
                    FitViewportToItems();
                }
                m_options = value;

            }
        }
        public float ZoomSensitivity { get; set; } = 0.05f;

        public Rect Viewport
        {
            get => m_viewport;

            set
            {
                m_viewport = value;
                OnViewportChanged?.Invoke();
            }
        }

        // -----------------------------------------------------------------------------------
        // Transforms from local screen space (LSS) to view space (VS) to world space (WS).
        // -----------------------------------------------------------------------------------
        public float3x3 LSSToVSMatrix => new
        (
            m_viewport.width / localBound.width, 0.0f, 0.0f,
            0.0f, -m_viewport.height / localBound.height, m_viewport.height,
            0.0f, 0.0f, 1.0f
        );

        public float3x3 VSToWSMatrix => new
        (
            1.0f, 0.0f, m_viewport.min.x,
            0.0f, 1.0f, m_viewport.min.y,
            0.0f, 0.0f, 1.0f
        );

        public float3x3 LSSToWSMatrix => math.mul(VSToWSMatrix, LSSToVSMatrix);

        // -----------------------------------------------------------------------------------
        // Transforms from world space (WS) to view space (VS) to local screen space (LSS).
        // -----------------------------------------------------------------------------------
        public float3x3 WSToVSMatrix => math.inverse(VSToWSMatrix);
        public float3x3 VSToLSSMatrix => math.inverse(LSSToVSMatrix);
        public float3x3 WSToLSSMatrix => math.inverse(LSSToWSMatrix);
        #endregion

        #region Private Properties
        private bool CanDrag
        {
            get
            {
                bool isMouseDown = (m_flags & Flags.MouseDown) != 0;
                bool isAutoScaleDisabled = (Options & ViewBoxOptions.AutoScale) == 0;
                bool isPanningEnabled = (Options & ViewBoxOptions.Panning) != 0;

                return isMouseDown && isAutoScaleDisabled & isPanningEnabled;
            }
        }

        private bool CanZoom
        {
            get
            {
                bool isAutoScaleDisabled = (Options & ViewBoxOptions.AutoScale) == 0;
                bool isZoomingEnabled = (Options & ViewBoxOptions.Zooming) != 0;

                return isAutoScaleDisabled && isZoomingEnabled;
            }
        }
        #endregion

        #region Private Fields
        private const string c_ussClassName = "simulator-view-box";

        private readonly HashSet<ViewItem> m_items;

        private Rect m_viewport = new(-5.0f, -5.0f, 10.0f, 10.0f);
        private float2 m_lastDragPositionLSS;
        private ViewBoxOptions m_options = ViewBoxOptions.Panning | ViewBoxOptions.Zooming;
        private Flags m_flags;
        #endregion

        #region Public Methods
        public ViewBox()
        {
            AddToClassList(c_ussClassName);
            m_items = new();
            generateVisualContent += context => Draw(new Painter(context));

            RegisterCallback<MouseDownEvent>(OnMouseDown);
            RegisterCallback<MouseMoveEvent>(OnMouseMove);
            RegisterCallback<MouseUpEvent>(OnMouseUp);
            RegisterCallback<MouseLeaveEvent>(OnMouseUp);
            RegisterCallback<WheelEvent>(Zoom);
        }

        public void AddItem(ViewItem item)
        {
            item.OnDirty += OnItemDirty;
            m_items.Add(item);
            FitViewportToItems();
        }

        public void RemoveItem(ViewItem item)
        {
            m_items.Remove(item);
            item.OnDirty -= OnItemDirty;
            FitViewportToItems();
        }

        public void ClearItems()
        {
            foreach (var item in m_items)
            {
                item.OnDirty -= OnItemDirty;
            }
            m_items.Clear();
            MarkDirtyRepaint();
        }

        public void OnItemDirty(ViewItem item)
        {
            FitViewportToItems();
        }
        #endregion

        #region Private Methods
        private void Draw(Painter painter)
        {
            foreach (var item in m_items)
            {
                if (IsOutOfView(item))
                {
                    continue;
                }

                item.Draw(this, painter);
            }
        }

        private void FitViewportToItems()
        {
            if ((Options & ViewBoxOptions.AutoScale) == 0)
            {
                return;
            }

            if (m_items.Count == 0)
            {
                return;
            }

            m_viewport = Rect.zero;

            foreach (var item in m_items)
            {
                if (m_viewport == Rect.zero)
                {
                    m_viewport = item.BoundsWS;
                }
                else
                {
                    m_viewport.Encapsulate(item.BoundsWS);
                }
            }
            OnViewportChanged?.Invoke();
            MarkDirtyRepaint();
        }

        private bool IsOutOfView(ViewItem item)
        {
            return !item.BoundsWS.Overlaps(m_viewport);
        }

        private void OnMouseDown(MouseDownEvent @event)
        {
            m_lastDragPositionLSS = @event.localMousePosition;
            m_flags |= Flags.MouseDown;
            @event.StopPropagation();
        }

        private void OnMouseMove(MouseMoveEvent @event)
        {
            if (CanDrag)
            {
                float2 deltaLSS = (float2)@event.localMousePosition - m_lastDragPositionLSS;
                m_viewport.center += (Vector2)math.mul(LSSToWSMatrix, new float3(-deltaLSS, 0.0f)).xy;
                m_lastDragPositionLSS = @event.localMousePosition;
                OnViewportChanged?.Invoke();
                MarkDirtyRepaint();
            }
        }

        private void OnMouseUp(EventBase @event)
        {
            m_flags &= ~Flags.MouseDown;
        }

        private void Zoom(WheelEvent @event)
        {
            if (!CanZoom)
            {
                return;
            }

            var oldMousePositionWS = math.mul(LSSToWSMatrix, new float3(@event.localMousePosition, 1.0f)).xy;
            var zoomFactor = 1.0f + math.sign(@event.delta.y) * ZoomSensitivity;
            m_viewport.width *= zoomFactor;
            m_viewport.height *= zoomFactor;
            var newMousePositionWS = math.mul(LSSToWSMatrix, new float3(@event.localMousePosition, 1.0f)).xy;
            m_viewport.center -= (Vector2)(newMousePositionWS - oldMousePositionWS);
            OnViewportChanged?.Invoke();
            MarkDirtyRepaint();
            @event.StopPropagation();
        }
        #endregion

        #region Public Classes, Enums and Structs
        public new class UxmlFactory : UxmlFactory<ViewBox, UxmlTraits> { }

        public new class UxmlTraits : VisualElement.UxmlTraits
        {
            #region Private Fields
            private readonly UxmlEnumAttributeDescription<ViewBoxOptions> m_options = new() { name = "options", defaultValue = ViewBoxOptions.None };
            private readonly UxmlFloatAttributeDescription m_zoomSensitivity = new() { name = "zoom-sensitivity", defaultValue = 0.05f };
            #endregion

            #region Public Methods
            public override void Init(VisualElement element, IUxmlAttributes bag, CreationContext context)
            {
                base.Init(element, bag, context);
                var viewBox = element as ViewBox;

                viewBox.Options = m_options.GetValueFromBag(bag, context);
                viewBox.ZoomSensitivity = m_zoomSensitivity.GetValueFromBag(bag, context);
            }
            #endregion
        }

        [Flags]
        public enum ViewBoxOptions
        {
            None = 0,
            AutoScale = 1 << 0,
            Panning = 1 << 1,
            Zooming = 1 << 2
        }
        #endregion

        #region Private Classes, Enums and Structs
        [Flags]
        private enum Flags
        {
            None = 0,
            MouseDown = 1 << 0
        }
        #endregion
    }
}