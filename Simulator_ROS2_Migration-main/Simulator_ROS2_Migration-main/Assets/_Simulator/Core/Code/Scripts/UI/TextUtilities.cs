using System.Reflection;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.TextCore.Text;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public static class TextUtilities
    {
        #region Private Fields
        private static readonly TextGenerator s_textGenerator;
        private static readonly MethodInfo s_getFontAsset;
        #endregion

        #region Public Methods
        static TextUtilities()
        {
            s_textGenerator = new();
            s_getFontAsset = typeof(VisualElement).Assembly.GetType("UnityEngine.UIElements.TextUtilities").GetMethod("GetFontAsset", BindingFlags.Static | BindingFlags.NonPublic);
        }

        public static FontAsset GetFontAsset(VisualElement element) => s_getFontAsset.Invoke(null, new object[] { element }) as FontAsset;

        public static float2 GetTextSize(string text, Font font, float fontSize = 0.0f)
        {
            TextGenerationSettings settings = new()
            {
                font = font,
                fontSize = fontSize == 0.0f ? font.fontSize : (int)math.round(fontSize),
                fontStyle = FontStyle.Normal,
                horizontalOverflow = HorizontalWrapMode.Overflow,
                verticalOverflow = VerticalWrapMode.Overflow,
                richText = true,
                scaleFactor = 1.0f

            };

            return new float2(s_textGenerator.GetPreferredWidth(text, settings), s_textGenerator.GetPreferredHeight(text, settings));
        }

        public static float2 ConvertTextAnchorToTextOffset(TextAnchor anchor, float2 textSize)
        {
            return anchor switch
            {
                TextAnchor.UpperCenter => new float2(-0.5f * textSize.x, 0.0f),
                TextAnchor.UpperRight => new float2(-textSize.x, 0.0f),
                TextAnchor.MiddleLeft => new float2(0.0f, -0.5f * textSize.y),
                TextAnchor.MiddleCenter => -0.5f * textSize,
                TextAnchor.MiddleRight => new float2(-textSize.x, -0.5f * textSize.y),
                TextAnchor.LowerLeft => new float2(0.0f, -textSize.y),
                TextAnchor.LowerCenter => new float2(-0.5f * textSize.x, -textSize.y),
                TextAnchor.LowerRight => -textSize,
                _ => 0.0f
            };
        }
        #endregion
    }
}