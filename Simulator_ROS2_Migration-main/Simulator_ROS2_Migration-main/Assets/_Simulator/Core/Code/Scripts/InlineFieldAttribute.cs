using UnityEngine;

namespace Simulator.Core
{
    /// <summary>
    /// Attribute that can be used on Unity serialized fields that causes the inspector to only show the members of the field (not the field itself) when displaying it in the inspector.
    /// </summary>
    ///
    /// <remarks>
    /// <seealso cref="SimulatorEditor.Core.InlineFieldDrawer">
    /// </remarks>
    public class InlineFieldAttribute : PropertyAttribute { }
}