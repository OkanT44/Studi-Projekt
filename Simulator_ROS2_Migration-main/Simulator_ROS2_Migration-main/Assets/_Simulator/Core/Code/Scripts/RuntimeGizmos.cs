using System;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.Rendering;

namespace Simulator.Core
{
    public static class RuntimeGizmos
    {
        #region Public Properties
        public static Color Color
        {
            get => Material.color;
            set => Material.color = value;
        }

        public static float LineWidth
        {
            get => Material.GetFloat("_LineWidth");
            set => Material.SetFloat("_LineWidth", math.max(value, 1.0f));
        }
        #endregion

        #region Private Properties
        private static Material Material
        {
            get
            {
                if (s_material == null)
                {
                    s_material = new Material(Shader.Find(c_shaderName));

                    if (s_material == null && Debug.isDebugBuild)
                    {
                        Debug.LogError($"Runtime gizmos where unable to find shader \"{c_shaderName}\". Make sure the shader is included.");
                    }
                }
                return s_material;
            }
        }
        #endregion

        #region Private Fields
        private const string c_shaderName = "Simulator/Core/RuntimeGizmos";

        private static readonly float3[] c_cubeVertices = new float3[]
        {
            new(-0.5f, -0.5f, -0.5f),
            new(-0.5f, 0.5f, -0.5f),
            new(0.5f, 0.5f, -0.5f),
            new(0.5f, -0.5f, -0.5f),
            new(-0.5f, -0.5f, 0.5f),
            new(-0.5f, 0.5f, 0.5f),
            new(0.5f, 0.5f, 0.5f),
            new(0.5f, -0.5f, 0.5f)
        };

        private static readonly int[] c_cubeIndices = new int[]
        {
            // Bottom horizontal lines.
            0, 1,
            1, 2,
            2, 3,
            3, 0,
            // Middle vertical lines.
            0, 4,
            1, 5,
            2, 6,
            3, 7,
            // Top horizontal lines.
            4, 5,
            5, 6,
            6, 7,
            7, 4
        };

        private static Material s_material;
        private static Camera s_camera;
        private static LayerMask s_layerMask;
        #endregion

        #region Public Methods
        static RuntimeGizmos()
        {
            RenderPipelineManager.beginCameraRendering += CacheCamera;
            s_layerMask = LayerMask.GetMask(nameof(RuntimeGizmos));

            if (s_layerMask == 0 && Debug.isDebugBuild)
            {
                Debug.LogError($"Runtime gizmos couldn't find required layer mask \"{nameof(RuntimeGizmos)}\". Please make sure it exists.");
            }
        }

        public static void DrawLine(float3 start, float3 end)
        {
            if (!ShouldDraw(s_camera))
            {
                return;
            }

            Material.SetPass(0);

            using (new RenderContext(GL.LINES, Matrix4x4.identity, s_camera.transform.worldToLocalMatrix, s_camera.projectionMatrix))
            {
                GL.Vertex(start);
                GL.Vertex(end);
            }
        }

        public static void DrawPolyLine(params float3[] points)
        {
            if (!ShouldDraw(s_camera))
            {
                return;
            }

            Material.SetPass(0);

            using (new RenderContext(GL.LINE_STRIP, Matrix4x4.identity, s_camera.transform.worldToLocalMatrix, s_camera.projectionMatrix))
            {
                foreach (var point in points)
                {
                    GL.Vertex(point);
                }
            }
        }

        public static void DrawWireCube(float3 center, float3 size, Quaternion rotation)
        {
            if (!ShouldDraw(s_camera))
            {
                return;
            }

            Material.SetPass(0);

            using (new RenderContext(GL.LINES, Matrix4x4.TRS(center, rotation, size), s_camera.transform.worldToLocalMatrix, s_camera.projectionMatrix))
            {
                foreach (var index in c_cubeIndices)
                {
                    GL.Vertex(c_cubeVertices[index]);
                }
            }
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Resets the static fields of this class. This is required because the simulator project has domain reloading disabled to entery play mode faster.
        /// See <a href="https://docs.unity3d.com/Manual/DomainReloading.html">link</a> for more info.
        /// </summary>
        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
        private static void Reset()
        {
            s_material = null;
        }

        private static void CacheCamera(ScriptableRenderContext context, Camera camera)
        {
            s_camera = camera;
        }

        private static bool ShouldDraw(Camera camera)
        {
            return Material != null && (camera.cullingMask & s_layerMask) != 0;
        }
        #endregion

        #region Private Classes, Enums and Structs
        private readonly struct RenderContext : IDisposable
        {
            #region Private Fields
            private static readonly Matrix4x4 s_matrix; // Matrix to convert left-handed coordinate system used by Unity to right-handed coordinate system used by GL.
            #endregion

            #region Public Methods
            static RenderContext()
            {
                // Taken from http://www.krugerheavyindustries.com/pebble/2010/04/14/1271175720000.html.
                s_matrix = Matrix4x4.identity;
                s_matrix[2, 2] *= -1.0f;
            }

            public RenderContext(int mode, Matrix4x4 modelMatrix, Matrix4x4 viewMatrix, Matrix4x4 projectionMatrix)
            {
                GL.PushMatrix();
                GL.modelview = s_matrix * (viewMatrix * modelMatrix);
                GL.LoadProjectionMatrix(projectionMatrix);
                GL.Begin(mode);
            }

            public void Dispose()
            {
                GL.End();
                GL.PopMatrix();
            }
            #endregion
        }
        #endregion
    }
}