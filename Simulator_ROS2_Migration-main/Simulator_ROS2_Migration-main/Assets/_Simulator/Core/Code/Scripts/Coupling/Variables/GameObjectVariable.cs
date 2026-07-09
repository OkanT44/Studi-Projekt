using UnityEngine;

namespace Simulator.Core.Coupling.Variables
{
    [CreateAssetMenu(fileName = "Game Object Variable", menuName = "Simulator/Core/Coupling/Variables/New Game Object Variable")]
    public class GameObjectVariable : Variable<GameObject> { }
}