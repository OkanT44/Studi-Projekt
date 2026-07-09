using UnityEngine;

namespace SimulatorEditor.Core
{
    public static class EditorGUIStyles
    {
        #region Public Fields
        public static readonly GUIStyle CenteredLabelStyle;
        public static readonly GUIStyle PaneOptionsSytle;
        public static readonly GUIStyle CenteredBoldLabelStyle;
        public static readonly GUIStyle CenteredBlackLabelStyle;
        #endregion

        static EditorGUIStyles()
        {
            CenteredLabelStyle = new(GUI.skin.label)
            {
                alignment = TextAnchor.MiddleCenter,
                richText = true
            };

            PaneOptionsSytle = new("PaneOptions")
            {
                imagePosition = ImagePosition.ImageOnly
            };

            CenteredBoldLabelStyle = new(GUI.skin.label)
            {
                alignment = TextAnchor.MiddleCenter,
                fontStyle = FontStyle.Bold,
                richText = true
            };

            CenteredBlackLabelStyle = new(GUI.skin.label)
            {
                alignment = TextAnchor.MiddleCenter
            };
            CenteredBlackLabelStyle.normal.textColor = Color.black;
            CenteredBlackLabelStyle.richText = true;
        }
    }
}