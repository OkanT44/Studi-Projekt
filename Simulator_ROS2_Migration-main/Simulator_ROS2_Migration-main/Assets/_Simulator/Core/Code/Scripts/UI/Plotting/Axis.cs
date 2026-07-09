using System.Collections.Generic;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.UIElements;
using System;

namespace Simulator.Core.UI.Plotting
{
    public class Axis : VisualElement
    {
        #region Public Properties
        public string Label
        {
            get => m_label.text;
            set => m_label.text = value;
        }

        public AxisOptions Options
        {
            get => m_options;

            set
            {
                m_options = value;
                MarkDirtyRepaint();
            }
        }
        #endregion

        #region Private Fields
        private const string c_ussClassName = "simulator-axis";
        private const string c_labelUSSClassName = c_ussClassName + "__label";
        private const string c_horizontalUSSClassName = c_ussClassName + "--horizontal";
        private const string c_verticalUSSClassName = c_ussClassName + "--vertical";

        private const float c_lineWidthLSS = 1.0f;
        private const float c_arrowBaseHeightLSS = 10.0f;
        private const float c_tickSizeLSS = 10.0f;
        private const float c_idealTickSpacingLSS = 100.0f;

        private readonly ViewBox m_viewBox;
        private readonly AxisOrientation m_orientation;
        private readonly List<Tick> m_ticks = new();
        private readonly Label m_label = new();
        private readonly int2 m_mask;
        private readonly TextAnchor m_tickLabelAnchor;

        private float2 m_startWS;
        private float2 m_endWS;
        private float2 m_startLSS;
        private float2 m_endLSS;
        private AxisOptions m_options;
        #endregion

        #region Public Methods
        public Axis(ViewBox viewBox, AxisOrientation orientation)
        {
            AddToClassList(c_ussClassName);
            m_viewBox = viewBox;
            m_viewBox.OnViewportChanged += OnViewportChanged;
            m_orientation = orientation;
            m_label.AddToClassList(c_labelUSSClassName);
            Add(m_label);

            if (m_orientation == AxisOrientation.Horizontal)
            {
                AddToClassList(c_horizontalUSSClassName);
                m_mask = new(1, 0);
                m_tickLabelAnchor = TextAnchor.UpperCenter;
            }
            else
            {
                AddToClassList(c_verticalUSSClassName);
                m_mask = new(0, 1);
                m_tickLabelAnchor = TextAnchor.MiddleRight;
            }

            generateVisualContent += context => Draw(new Painter(context));
            RegisterCallback<GeometryChangedEvent>(OnGeometryChanged);
            CalculateTicks();
        }
        #endregion

        #region Private Methods
        private void Draw(Painter painter)
        {
            var normalLSS = new float2(-m_mask.y, m_mask.x);

            painter.Pen = new(resolvedStyle.color, c_lineWidthLSS);
            painter.Brush = new(resolvedStyle.color);

            // Draw axis.
            painter.BeginPath();
            painter.MoveTo(m_startLSS);
            painter.LineTo(m_endLSS);
            painter.Arrow(m_endLSS, math.degrees(math.atan2(m_mask.y, m_mask.x)), c_arrowBaseHeightLSS);

            // Draw ticks.
            foreach (var tick in m_ticks)
            {
                painter.MoveTo(tick.PositionLSS + 0.5f * c_tickSizeLSS * normalLSS);
                painter.LineTo(tick.PositionLSS - 0.5f * c_tickSizeLSS * normalLSS);
                painter.Text
                (
                    tick.Label,
                    tick.PositionLSS + normalLSS * c_tickSizeLSS,
                    m_tickLabelAnchor,
                    resolvedStyle.fontSize,
                    resolvedStyle.color
                );
            }

            painter.Stroke();
            painter.Fill();

            // Draw grid, if enabled.
            if ((Options & AxisOptions.Grid) != 0)
            {
                painter.Brush = new(new Color(resolvedStyle.color.r, resolvedStyle.color.b, resolvedStyle.color.g, 0.25f * resolvedStyle.color.a));
                painter.BeginPath();

                foreach (var tick in m_ticks)
                {
                    painter.MoveTo(tick.PositionLSS);
                    painter.LineTo(tick.PositionLSS - localBound.size[m_mask[0]] * normalLSS);
                }
                painter.Stroke();
            }
        }

        private void OnViewportChanged()
        {
            UpdateStartAndEnd();
            CalculateTicks();
            MarkDirtyRepaint();
        }

        private void OnGeometryChanged(GeometryChangedEvent @event)
        {
            UpdateStartAndEnd();
            CalculateTicks();
            MarkDirtyRepaint();
        }

        private void UpdateStartAndEnd()
        {
            m_startWS = m_orientation == AxisOrientation.Horizontal ? new(m_viewBox.Viewport.xMin, m_viewBox.Viewport.yMin) : new(m_viewBox.Viewport.xMin, m_viewBox.Viewport.yMin);
            m_endWS = m_orientation == AxisOrientation.Horizontal ? new(m_viewBox.Viewport.xMax, m_viewBox.Viewport.yMin) : new(m_viewBox.Viewport.xMin, m_viewBox.Viewport.yMax);
            m_startLSS = m_viewBox.ChangeCoordinatesTo(this, math.mul(m_viewBox.WSToLSSMatrix, new float3(m_startWS, 1.0f)).xy);
            m_endLSS = m_viewBox.ChangeCoordinatesTo(this, math.mul(m_viewBox.WSToLSSMatrix, new float3(m_endWS, 1.0f)).xy);
        }

        private void CalculateTicks()
        {
            m_ticks.Clear();

            var idealTickSpacingWS = math.length(math.mul(m_viewBox.LSSToWSMatrix, new float3(c_idealTickSpacingLSS * (float2)m_mask, 0.0f)).xy);
            var sizeWS = math.abs(math.dot(m_endWS, m_mask) - math.dot(m_startWS, m_mask));
            var resolution = 0.5f * math.pow(10.0f, math.round(math.log10(sizeWS)) - 1);
            var tickSpacingWS = math.round(idealTickSpacingWS / resolution) * resolution;

            var roundedStartWS = m_startWS;
            roundedStartWS[m_mask[1]] = math.floor(roundedStartWS[m_mask[1]] / tickSpacingWS) * tickSpacingWS;

            var roundedEndWS = m_endWS;
            roundedEndWS[m_mask[1]] = math.ceil(roundedEndWS[m_mask[1]] / tickSpacingWS) * tickSpacingWS;

            for (var tickPositionWS = roundedStartWS; tickPositionWS[m_mask[1]] <= roundedEndWS[m_mask[1]]; tickPositionWS[m_mask[1]] += tickSpacingWS)
            {
                var tickPositionLSS = m_viewBox.ChangeCoordinatesTo(this, math.mul(m_viewBox.WSToLSSMatrix, new float3(tickPositionWS, 1.0f)).xy);

                m_ticks.Add(new Tick
                {
                    PositionLSS = tickPositionLSS,
                    Label = $"{math.round(math.dot(tickPositionWS.xy, m_mask) / tickSpacingWS) * tickSpacingWS}"
                });
            }
        }
        #endregion

        #region Public Classes, Enums and Structs
        public enum AxisOrientation
        {
            Horizontal,
            Vertical
        }

        [Flags]
        public enum AxisOptions
        {
            None = 0,
            Grid = 1 << 1
        }
        #endregion

        #region Private Classes, Enums and Structs
        private struct Tick
        {
            #region Public Properties
            public float2 PositionLSS { get; set; }
            public string Label { get; set; }
            #endregion
        }
        #endregion
    }
}