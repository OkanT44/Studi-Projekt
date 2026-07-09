using Unity.Mathematics;
using UnityEngine;

namespace Simulator.Core.Coupling.Variables
{
    [CreateAssetMenu(fileName = "Float 3 Variable", menuName = "Simulator/Core/Coupling/Variables/New Float 3 Variable")]
    public class Float3Variable : Variable<float3> { }
}