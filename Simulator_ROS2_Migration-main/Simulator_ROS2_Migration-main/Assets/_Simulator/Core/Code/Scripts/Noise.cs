using System;
using Unity.Mathematics;

namespace Simulator.Core
{
    public static class Noise
    {
        #region Private Fields
        private static Unity.Mathematics.Random s_random;
        #endregion

        #region Public Methods
        static Noise()
        {
            s_random = new((uint)DateTime.Now.Millisecond + 1);
        }

        public static float Gaussian(float mean, float variance)
        {
            // Based on Box-Muller transform. See https://en.wikipedia.org/wiki/Box%E2%80%93Muller_transform for more info.
            var u1 = 1.0f - s_random.NextFloat();
            var u2 = 1.0f - s_random.NextFloat();
            var standardGaussian = math.sqrt(-2.0f * math.log(u1)) * math.sin(2.0f * math.PI * u2);

            return mean + math.sqrt(variance) * standardGaussian;
        }

        public static float2 Gaussian(float2 mean, float2 variance)
        {
            // Based on Box-Muller transform. See https://en.wikipedia.org/wiki/Box%E2%80%93Muller_transform for more info.
            var u1 = 1.0f - s_random.NextFloat2();
            var u2 = 1.0f - s_random.NextFloat2();
            var standardGaussian = math.sqrt(-2.0f * math.log(u1)) * math.sin(2.0f * math.PI * u2);

            return mean + math.sqrt(variance) * standardGaussian;
        }

        public static float3 Gaussian(float3 mean, float3 variance)
        {
            // Based on Box-Muller transform. See https://en.wikipedia.org/wiki/Box%E2%80%93Muller_transform for more info.
            var u1 = 1.0f - s_random.NextFloat3();
            var u2 = 1.0f - s_random.NextFloat3();
            var standardGaussian = math.sqrt(-2.0f * math.log(u1)) * math.sin(2.0f * math.PI * u2);

            return mean + math.sqrt(variance) * standardGaussian;
        }

        public static float4 Gaussian(float4 mean, float4 variance)
        {
            // Based on Box-Muller transform. See https://en.wikipedia.org/wiki/Box%E2%80%93Muller_transform for more info.
            var u1 = 1.0f - s_random.NextFloat4();
            var u2 = 1.0f - s_random.NextFloat4();
            var standardGaussian = math.sqrt(-2.0f * math.log(u1)) * math.sin(2.0f * math.PI * u2);

            return mean + math.sqrt(variance) * standardGaussian;
        }
        #endregion
    }
}