using System.Collections;
using System.Collections.Generic;
using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.UI.Plotting
{
    public class CurveItem : ViewItem, IEnumerable<float2>
    {
        #region Public Properties
        public int Count => m_points.Count;

        public Pen Pen
        {
            get => m_pen;

            set
            {
                m_pen = value;
                MarkDirtyRepaint();
            }
        }
        #endregion

        #region Private Fields
        private readonly IList<float2> m_points = new List<float2>();

        private Pen m_pen;
        #endregion

        #region Public Methods
        public CurveItem(Pen pen)
        {
            m_pen = pen;
            Clear();
        }

        public override void Draw(ViewBox viewBox, Painter painter)
        {
            if (m_points.Count == 0)
            {
                return;
            }

            painter.Pen = m_pen;
            painter.BeginPath();

            foreach (var point in m_points)
            {
                painter.LineTo(math.mul(viewBox.WSToLSSMatrix, new float3(point, 1.0f)).xy);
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
                    // ToDo: Take m_halfSizeLSS into account.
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
    }
}