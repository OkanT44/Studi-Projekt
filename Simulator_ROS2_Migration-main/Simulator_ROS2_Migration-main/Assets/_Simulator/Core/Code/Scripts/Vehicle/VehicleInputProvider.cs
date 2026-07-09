using UnityEngine;

namespace Simulator.Core.Vehicle
{
    public abstract class VehicleInputProvider : MonoBehaviour
    {
        public abstract void Provide(ref VehicleInput input);
    }
}