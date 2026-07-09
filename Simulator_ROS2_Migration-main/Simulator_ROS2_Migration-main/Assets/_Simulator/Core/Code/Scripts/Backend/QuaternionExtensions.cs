using UnityEngine;
using RosMessageTypes.Geometry;

namespace Simulator.Core.Backend
{
    public static class QuaternionExtensions
    {
        #region Public Methods
        public static QuaternionMsg ToQuaternionMessage(this Quaternion quaternion)
        {
            return new QuaternionMsg(quaternion.x, quaternion.y, quaternion.z, quaternion.w);
        }
        #endregion
    }
}