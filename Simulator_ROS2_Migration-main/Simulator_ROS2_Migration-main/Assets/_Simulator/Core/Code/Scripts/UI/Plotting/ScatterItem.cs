using System;
using System.Collections;
using System.Collections.Generic;
using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.UI.Plotting
{
    public class ScatterItem : ViewItem, IEnumerable<float2>
    {
        #region Public Properties
        public int Count => m_points.Count;

        public Symbol Symbol
        {
            get => m_symbol;

            set
            {
                m_drawFunction = value switch
                {
                    Symbol.Circle => DrawCircle,
                    Symbol.Plus => DrawPlus,
                    Symbol.Cross => DrawCross,
                    _ => throw new ArgumentException()
                };

                m_symbol = value;
                MarkDirtyRepaint();
            }
        }

        public float SizeLSS
        {
            get => m_sizeLSS;

            set
            {
                m_sizeLSS = value;
                MarkDirtyRepaint();
            }
        }

        public Pen Pen
        {
            get => m_pen;

            set
            {
                m_pen = value;
                MarkDirtyRepaint();
            }
        }

        public Brush Brush
        {
            get => m_brush;

            set
            {
                m_brush = value;
                MarkDirtyRepaint();
            }
        }
        #endregion

        #region Private Fields
        private readonly IList<float2> m_points = new List<float2>();

        private Symbol m_symbol;
        private float m_sizeLSS;
        private Pen m_pen;
        private Brush m_brush;
        private Action<Painter, float2> m_drawFunction;
        #endregion

        #region Public Methods
        public ScatterItem(Symbol symbol, float sizeLSS, Pen pen, Brush brush = null)
        {
            Symbol = symbol;
            SizeLSS = sizeLSS;
            Pen = pen;
            Brush = brush ?? new Brush(Color.clear);
            Clear();
        }

        public override void Draw(ViewBox viewBox, Painter painter)
        {
            if (m_points.Count == 0)
            {
                return;
            }

            painter.Pen = Pen;
            painter.Brush = Brush;
            painter.BeginPath();

            foreach (var point in m_points)
            {
                m_drawFunction(painter, math.mul(viewBox.WSToLSSMatrix, new float3(point, 1.0f)).xy);
            }
            painter.Stroke();
            painter.Fill();
        }

        public void Add(IEnumerable<float2> positionsWS)
        {
            var bounds = BoundsWS;

            foreach (var positionWS in positionsWS)
            {
                m_points.Add(positionWS);

                if (m_points.Count == 1)
                {
                    bounds = new Rect(positionWS.x, positionWS.y, 0.0f, 0.0f);
                }
                else
                {
                    bounds.Encapsulate(positionWS);
                }
            }
            BoundsWS = bounds;
        }

        public void Clear()
        {
            m_points.Clear();
            BoundsWS = Rect.zero;
        }

        public IEnumerator<float2> GetEnumerator()
        {
            return m_points.GetEnumerator();
        }

        IEnumerator IEnumerable.GetEnumerator()
        {
            return GetEnumerator();
        }
        #endregion

        #region Private Methods
        private void DrawCircle(Painter painter, float2 positionLSS)
        {
            painter.MoveTo(positionLSS + new float2(0.5f * SizeLSS, 0.0f));
            painter.Arc(positionLSS, 0.5f * SizeLSS, 0.0f, 360.0f);
        }

        private void DrawPlus(Painter painter, float2 positionLSS)
        {
            painter.MoveTo(positionLSS - 0.5f * new float2(SizeLSS, 0.0f));
            painter.LineTo(positionLSS + 0.5f * new float2(SizeLSS, 0.0f));
            painter.MoveTo(positionLSS - 0.5f * new float2(0.0f, SizeLSS));
            painter.LineTo(positionLSS + 0.5f * new float2(0.0f, SizeLSS));
        }

        private void DrawCross(Painter painter, float2 positionLSS)
        {
            painter.MoveTo(positionLSS - 0.5f * new float2(SizeLSS, SizeLSS));
            painter.LineTo(positionLSS + 0.5f * new float2(SizeLSS, SizeLSS));
            painter.MoveTo(positionLSS - 0.5f * new float2(-SizeLSS, SizeLSS));
            painter.LineTo(positionLSS + 0.5f * new float2(-SizeLSS, SizeLSS));
        }
        #endregion
    }
}