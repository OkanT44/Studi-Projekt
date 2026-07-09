using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.UI
{
    public static class RectExtensions
    {
        #region Public Methods
        public static void Encapsulate(this ref Rect rect, float2 point)
        {
            rect.min = math.min(point, rect.min);
            rect.max = math.max(point, rect.max);
        }

        public static void Encapsulate(this ref Rect rect, Rect other)
        {
            rect.Encapsulate(other.min);
            rect.Encapsulate(other.max);
        }

        public static bool Contains(this Rect rect, Rect other)
        {
            return rect.Contains(other.min) && rect.Contains(other.max);
        }
        #endregion
    }
}