using UnityEngine;
using UnityEngine.UIElements;

namespace Simulator.Core.UI.Plotting
{
    public class Pen
    {
        #region Public Properties
        public Color Color { get; private set; }
        public float Width { get; private set; }
        public LineJoin Join { get; private set; }
        public LineCap Cap { get; private set; }
        public float MiterLimit { get; private set; }
        #endregion

        #region Public Methods
        public Pen(Color color, float width = 1.0f, LineJoin join = LineJoin.Round, LineCap cap = LineCap.Round, float miterLimit = 1.0f)
        {
            Color = color;
            Width = width;
            Join = join;
            Cap = cap;
            MiterLimit = miterLimit;
        }
        #endregion
    }
}