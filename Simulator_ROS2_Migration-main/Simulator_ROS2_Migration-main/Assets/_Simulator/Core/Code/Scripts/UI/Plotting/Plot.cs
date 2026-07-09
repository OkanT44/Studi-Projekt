using System.Collections.Generic;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.UIElements;

namespace Simulator.Core.UI.Plotting
{
    public class Plot : VisualElement
    {
        #region Public Properties
        public ViewBox.ViewBoxOptions ViewBoxOptions
        {
            get => m_viewBox.Options;
            set => m_viewBox.Options = value;
        }

        public float ZoomSensitivity
        {
            get => m_viewBox.ZoomSensitivity;
            set => m_viewBox.ZoomSensitivity = value;
        }

        public Rect Viewport
        {
            get => m_viewBox.Viewport;
            set => m_viewBox.Viewport = value;
        }

        public string XAxisLabel
        {
            get => m_xAxis.Label;
            set => m_xAxis.Label = value;
        }

        public Axis.AxisOptions XAxisOptions
        {
            get => m_xAxis.Options;
            set => m_xAxis.Options = value;
        }

        public string YAxisLabel
        {
            get => m_yAxis.Label;
            set => m_yAxis.Label = value;
        }

        public Axis.AxisOptions YAxisOptions
        {
            get => m_yAxis.Options;
            set => m_yAxis.Options = value;
        }

        public override VisualElement contentContainer => null;
        #endregion

        #region Private Fields
        private static readonly string c_ussClassName = "simulator-plot";
        private static readonly string c_viewBoxUSSClassName = c_ussClassName + "__viewbox";
        private static readonly string c_xAxisUSSClassName = c_ussClassName + "__x-axis";
        private static readonly string c_yAxisUSSClassName = c_ussClassName + "__y-axis";

        private readonly ViewBox m_viewBox;
        private readonly Axis m_xAxis;
        private readonly Axis m_yAxis;
        #endregion

        #region Public Methods
        public Plot()
        {
            AddToClassList(c_ussClassName);

            m_viewBox = new();
            m_viewBox.AddToClassList(c_viewBoxUSSClassName);
            m_xAxis = new(m_viewBox, Axis.AxisOrientation.Horizontal) { pickingMode = PickingMode.Ignore };
            m_xAxis.AddToClassList(c_xAxisUSSClassName);
            m_yAxis = new(m_viewBox, Axis.AxisOrientation.Vertical) { pickingMode = PickingMode.Ignore };
            m_yAxis.AddToClassList(c_yAxisUSSClassName);

            hierarchy.Add(m_viewBox);
            hierarchy.Add(m_xAxis);
            hierarchy.Add(m_yAxis);
        }

        public CurveItem Curve(IEnumerable<float2> positionsWS, Pen pen)
        {
            if (positionsWS == null)
            {
                throw new System.ArgumentNullException(nameof(positionsWS));
            }

            if (pen == null)
            {
                throw new System.ArgumentNullException(nameof(pen));
            }

            var item = new CurveItem(pen) { positionsWS };
            m_viewBox.AddItem(item);
            return item;
        }

        public ScatterItem Scatter(IEnumerable<float2> positionsWS, Symbol symbol, float sizeLSS, Pen pen, Brush brush = null)
        {
            if (positionsWS == null)
            {
                throw new System.ArgumentNullException(nameof(positionsWS));
            }

            if (pen == null)
            {
                throw new System.ArgumentNullException(nameof(pen));
            }

            var item = new ScatterItem(symbol, sizeLSS, pen, brush) { positionsWS };
            m_viewBox.AddItem(item);
            return item;
        }

        public ImageItem Image(Texture image, float2 centerWS, float2 extentsWS, float rotationInDegrees)
        {
            if (image == null)
            {
                throw new System.ArgumentNullException(nameof(image));
            }

            var item = new ImageItem(image, centerWS, extentsWS, rotationInDegrees);
            m_viewBox.AddItem(item);
            return item;
        }

        public void ClearItems() => m_viewBox.ClearItems();
        #endregion

        #region Public Classes, Enums and Structs
        public new class UxmlFactory : UxmlFactory<Plot, UxmlTraits> { }

        public new class UxmlTraits : VisualElement.UxmlTraits
        {
            #region Private Fields
            private readonly UxmlEnumAttributeDescription<ViewBox.ViewBoxOptions> m_viewBoxOptions = new() { name = "view-box-options", defaultValue = ViewBox.ViewBoxOptions.None };
            private readonly UxmlFloatAttributeDescription m_zoomSensitivity = new() { name = "zoom-sensitivity", defaultValue = 0.05f };

            private readonly UxmlStringAttributeDescription m_xAxisLabel = new() { name = "x-axis-label", defaultValue = "x axis" };
            private readonly UxmlEnumAttributeDescription<Axis.AxisOptions> m_xAxisOptions = new() { name = "x-axis-options", defaultValue = Axis.AxisOptions.None };

            private readonly UxmlStringAttributeDescription m_yAxisLabel = new() { name = "y-axis-label", defaultValue = "y axis" };
            private readonly UxmlEnumAttributeDescription<Axis.AxisOptions> m_yAxisOptions = new() { name = "y-axis-options", defaultValue = Axis.AxisOptions.None };
            #endregion

            #region Public Methods
            public override void Init(VisualElement element, IUxmlAttributes bag, CreationContext context)
            {
                base.Init(element, bag, context);
                var plot = element as Plot;

                plot.ViewBoxOptions = m_viewBoxOptions.GetValueFromBag(bag, context);
                plot.ZoomSensitivity = m_zoomSensitivity.GetValueFromBag(bag, context);
                plot.XAxisLabel = m_xAxisLabel.GetValueFromBag(bag, context);
                plot.XAxisOptions = m_xAxisOptions.GetValueFromBag(bag, context);
                plot.YAxisLabel = m_yAxisLabel.GetValueFromBag(bag, context);
                plot.YAxisOptions = m_yAxisOptions.GetValueFromBag(bag, context);
            }
            #endregion
        }
        #endregion
    }
}