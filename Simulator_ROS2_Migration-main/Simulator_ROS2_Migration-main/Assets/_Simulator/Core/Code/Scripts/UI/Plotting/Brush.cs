using UnityEngine;

namespace Simulator.Core.UI.Plotting
{
    public class Brush
    {
        #region Public Properties
        public Color Color { get; private set; }
        #endregion

        #region Public Methods
        public Brush(Color color)
        {
            Color = color;
        }
        #endregion
    }
}