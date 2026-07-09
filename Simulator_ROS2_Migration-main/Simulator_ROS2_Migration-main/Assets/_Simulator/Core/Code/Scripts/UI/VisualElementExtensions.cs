using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public static class VisualElementExtensions
    {
        #region Public Methods
        public static void CopyStyleSheets(this VisualElement element, VisualTreeAsset source)
        {
            foreach (var styleSheet in source.stylesheets)
            {
                element.styleSheets.Add(styleSheet);
            }
        }
        #endregion
    }
}