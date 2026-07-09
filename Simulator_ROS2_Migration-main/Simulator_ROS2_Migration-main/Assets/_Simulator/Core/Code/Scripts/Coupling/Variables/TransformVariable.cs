using UnityEngine;

namespace Simulator.Core.Coupling.Variables
{
    [CreateAssetMenu(fileName = "Transform Variable", menuName = "Simulator/Core/Coupling/Variables/New Transform Variable")]
    public class TransformVariable : Variable<Transform> { }
}