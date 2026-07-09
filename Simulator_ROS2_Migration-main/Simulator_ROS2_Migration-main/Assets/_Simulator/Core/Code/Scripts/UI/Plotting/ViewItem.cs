using System;
using UnityEngine;

namespace Simulator.Core.UI.Plotting
{
    public abstract class ViewItem
    {
        #region Events
        public event Action<ViewItem> OnDirty;
        #endregion

        #region Public Properties
        public Rect BoundsWS
        {
            get => m_bounds;

            protected set
            {
                m_bounds = value;
                MarkDirtyRepaint();
            }
        }
        #endregion

        #region Private Fields
        private Rect m_bounds;
        #endregion

        #region Public Methods
        public ViewItem()
        {
            m_bounds = Rect.zero;
        }

        public abstract void Draw(ViewBox viewBox, Painter painter);

        public void MarkDirtyRepaint()
        {
            OnDirty?.Invoke(this);
        }
        #endregion
    }
}