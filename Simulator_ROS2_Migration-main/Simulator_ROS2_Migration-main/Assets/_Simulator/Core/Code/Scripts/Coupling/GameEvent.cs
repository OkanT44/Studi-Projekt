using System;
using UnityEngine;

namespace Simulator.Core.Coupling
{
    [CreateAssetMenu(fileName = "Game Event", menuName = "Simulator/Core/Coupling/Events/New Game Event")]
    public sealed class GameEvent : ScriptableObject
    {
        #region Events
        public event Action OnGameEventInvoked;
        #endregion

        #region Public Methods
        public void InvokeGameEvent()
        {
            OnGameEventInvoked?.Invoke();
        }
        #endregion
    }
}