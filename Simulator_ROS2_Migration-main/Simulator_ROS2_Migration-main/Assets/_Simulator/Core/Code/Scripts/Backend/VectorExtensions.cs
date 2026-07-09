using UnityEngine;
using RosMessageTypes.Geometry;
using Unity.Mathematics;

namespace Simulator.Core.Backend
{
    public static class VectorExtensions
    {
        #region Public Methods
        public static PointMsg ToPointMessage(this Vector3 point)
        {
            return new PointMsg(point.x, point.y, point.z);
        }

        public static PointMsg ToPointMessage(this float3 point)
        {
            return new PointMsg(point.x, point.y, point.z);
        }

        public static Vector3Msg ToVector3Message(this Vector3 vector)
        {
            return new Vector3Msg(vector.x, vector.y, vector.z);
        }

        public static Vector3Msg ToVector3Message(this float3 vector)
        {
            return new Vector3Msg(vector.x, vector.y, vector.z);
        }
        #endregion
    }
}
