using UnityEngine;

namespace Simulator.Core.Coupling.Variables
{
    [CreateAssetMenu(fileName = "Camera Variable", menuName = "Simulator/Core/Coupling/Variables/New Camera Variable")]
    public class CameraVariable : Variable<Camera> { }
}