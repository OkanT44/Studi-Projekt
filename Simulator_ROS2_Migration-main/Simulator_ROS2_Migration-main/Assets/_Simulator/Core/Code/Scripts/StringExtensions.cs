using UnityEngine;
using System.Text.RegularExpressions;

namespace Simulator.Core
{
    /// <summary>
    /// Various extensions methods for string instances.
    /// </summary>
    public static class StringExtensions
    {
        #region Public Methods
        /// <summary>
        /// Returns the string contents with a rich text color tag applied. This can be used by UI frameworks
        /// that support the interpretation of rich text tags (see <see href="https://docs.unity3d.com/Manual/UIE-rich-text-tags.html">link</see> for more information).
        /// </summary>
        ///
        /// <param name="text">The string to apply the rich text tag to.</param>
        /// <param name="color">The color to use.</param>
        /// <returns>A new string instance with the rich text color tag applied to the provided text.</returns>
        public static string Colored(this string text, Color color)
        {
            return $"<color=#{ColorUtility.ToHtmlStringRGBA(color)}>{text}</color>";
        }

        /// <summary>
        /// Converts the given string from pascal/camel case to title case.
        /// </summary>
        ///
        /// <param name="text">The string to convert. Should be in either pascal or camel case.</param>
        /// <returns>The text in title case.</returns>
        public static string ToTitleCase(this string text)
        {
            return Regex.Replace(text, @"([A-Z][a-z])", " $0").TrimStart();
        }
        #endregion
    }
}