using Unity.Mathematics;
using UnityEngine;
using UnityEngine.TextCore.Text;
using UnityEngine.UIElements;

namespace Simulator.Core.UI.Plotting
{
    public class Painter
    {
        #region Public Properties
        public Pen Pen
        {
            get => m_pen;

            set
            {
                m_painter.strokeColor = value.Color;
                m_painter.lineWidth = value.Width;
                m_painter.lineJoin = value.Join;
                m_painter.lineCap = value.Cap;
                m_painter.miterLimit = value.MiterLimit;
                m_pen = value;
            }
        }

        public Brush Brush
        {
            get => m_brush;

            set
            {
                m_painter.fillColor = value.Color;
                m_brush = value;
            }
        }
        #endregion

        #region Private Fields
        private static readonly float3[] c_quadVertices = new float3[]
        {
            new float3(-0.5f, -0.5f, 1.0f),
            new float3(0.5f, -0.5f, 1.0f),
            new float3(0.5f, 0.5f, 1.0f),
            new float3(-0.5f, 0.5f, 1.0f)
        };

        private static readonly float2[] c_quadUVs = new float2[]
        {
            new float2(0.0f, 0.0f),
            new float2(1.0f, 0.0f),
            new float2(1.0f, 1.0f),
            new float2(0.0f, 1.0f),
        };

        private static readonly ushort[] c_quadIndices = new ushort[]
        {
                0, 3, 1,
                2, 1, 3
        };

        private readonly MeshGenerationContext m_context;
        private readonly Painter2D m_painter;

        private Pen m_pen;
        private Brush m_brush;
        #endregion

        #region Public Methods
        public Painter(MeshGenerationContext context)
        {
            m_context = context;
            m_painter = context.painter2D;

            m_pen = new Pen(m_painter.strokeColor, m_painter.lineWidth, m_painter.lineJoin, m_painter.lineCap, m_painter.miterLimit);
            m_brush = new Brush(m_painter.fillColor);
        }

        // -----------------------------------------------------------------------------------
        // Setup drawing methods.
        // -----------------------------------------------------------------------------------
        public void BeginPath() => m_painter.BeginPath();

        // -----------------------------------------------------------------------------------
        // Drawing methods.
        // -----------------------------------------------------------------------------------
        public void MoveTo(float2 positionLSS) => m_painter.MoveTo(positionLSS);
        public void LineTo(float2 positionLSS) => m_painter.LineTo(positionLSS);
        public void Arc(float2 centerLSS, float radiusLSS, Angle startAngle, Angle endAngle, ArcDirection direction = ArcDirection.Clockwise) => m_painter.Arc(centerLSS, radiusLSS, startAngle, endAngle, direction);
        public void ArcTo(float2 controlLSS, float2 positionLSS, float radiusLSS) => m_painter.ArcTo(controlLSS, positionLSS, radiusLSS);
        public void BezierCurveTo(float2 firstControlLSS, float2 secondControlLSS, float2 positionLSS) => m_painter.BezierCurveTo(firstControlLSS, secondControlLSS, positionLSS);
        public void QuadraticCurveTo(float2 controlLSS, float2 positionLSS) => m_painter.QuadraticCurveTo(controlLSS, positionLSS);

        public void Arrow(float2 positionLSS, Angle rotation, float baseHeight = 5.0f)
        {
            var angle = -rotation.ToRadians();
            var edgeLength = 2.0f * baseHeight / math.sqrt(3.0f);

            float3x3 transform = new
            (
                math.cos(angle), -math.sin(angle), positionLSS.x,
                math.sin(angle), math.cos(angle), positionLSS.y,
                0.0f, 0.0f, 1.0f
            );

            // b
            // . .
            // .   .
            // .     c
            // .   .
            // . .
            // a
            float3 a = math.mul(transform, new float3(-baseHeight, -0.5f * edgeLength, 1.0f));
            float3 b = math.mul(transform, new float3(-baseHeight, 0.5f * edgeLength, 1.0f));
            float3 c = math.mul(transform, new float3(0.0f, 0.0f, 1.0f));

            MoveTo(c.xy);
            LineTo(b.xy);
            LineTo(a.xy);
            LineTo(c.xy);
        }

        // -----------------------------------------------------------------------------------
        // Finish drawing methods.
        // -----------------------------------------------------------------------------------
        public void ClosePath() => m_painter.ClosePath();
        public void Stroke() => m_painter.Stroke();
        public void Fill(FillRule fillRule = FillRule.NonZero) => m_painter.Fill(fillRule);

        // -----------------------------------------------------------------------------------
        // Other methods.
        // -----------------------------------------------------------------------------------
        public void Clear() => m_painter.Clear();
        public bool SaveToVectorImage(VectorImage vectorImage) => m_painter.SaveToVectorImage(vectorImage);

        // https://forum.unity.com/threads/textelement-measuretextsize-returns-nan-nan.977982/
        public void Text(string text, float2 positionLSS, TextAnchor anchor, float fontSize, Color color, FontAsset fontAsset = null)
        {
            if (fontAsset == null)
            {
                fontAsset = TextUtilities.GetFontAsset(m_context.visualElement);
            }

            float2 textSize = TextUtilities.GetTextSize(text, fontAsset.sourceFontFile, fontSize);
            positionLSS += TextUtilities.ConvertTextAnchorToTextOffset(anchor, textSize);
            m_context.DrawText(text, positionLSS, fontSize, color, fontAsset);
        }

        public void Image(Texture image, float3x3 transform)
        {
            var mesh = m_context.Allocate(c_quadVertices.Length, c_quadIndices.Length, image);

            for (var index = 0; index < mesh.vertexCount; index++)
            {
                mesh.SetNextVertex(new Vertex()
                {
                    position = new float3(math.mul(transform, c_quadVertices[index]).xy, Vertex.nearZ),
                    tint = Color.white,
                    uv = c_quadUVs[index]
                });
            }

            mesh.SetAllIndices(c_quadIndices);
        }
        #endregion
    }
}