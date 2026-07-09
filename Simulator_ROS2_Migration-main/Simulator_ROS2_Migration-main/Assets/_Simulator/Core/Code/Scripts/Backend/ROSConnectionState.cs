namespace Simulator.Core.Backend
{
    /// <summary>
    /// Enumeration that specifies the various state the ROS connection can be in.
    /// </summary>
    public enum ROSConnectionState
    {
        Undefined,
        Disconnected,
        Connected,
        Error
    }
}