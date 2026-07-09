using System;

namespace Simulator.Core.Coupling
{
    [Flags]
    public enum AccessFlags
    {
        Read = 1 << 0,
        Write = 1 << 1
    }
}