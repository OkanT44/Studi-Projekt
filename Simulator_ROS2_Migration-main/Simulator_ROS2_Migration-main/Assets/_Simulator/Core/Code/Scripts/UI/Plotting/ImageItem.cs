using Unity.Mathematics;
using UnityEngine;
using UnityEngine.UIElements;

namespace Simulator.Core.UI.Plotting
{
    public class ImageItem : ViewItem
    {
        #region Public Properties
        public Texture Image
        {
            get => m_image;

            set
            {
                m_image = value;
                MarkDirtyRepaint();
            }
        }

        public float2 CenterWS
        {
            get => m_centerWS;

            set
            {
                m_centerWS = value;
                RecalculateBounds();
                MarkDirtyRepaint();
            }
        }

        public float2 ExtentsWS
        {
            get => m_extentsWS;

            set
            {
                m_extentsWS = value;
                RecalculateBounds();
                MarkDirtyRepaint();
            }
        }

        public Angle Rotation
        {
            get => m_rotation;

            set
            {
                m_rotation = value;
                RecalculateBounds();
                MarkDirtyRepaint();
            }
        }
        #endregion

        #region Private Properties
        private float3x3 Transform
        {
            get
            {
                var translationMatrix = new float3x3
                (
                    1.0f, 0.0f, CenterWS.x,
                    0.0f, 1.0f, CenterWS.y,
                    0.0f, 0.0f, 1.0f
                );

                var rotationMatrix = new float3x3
                (
                    math.cos(-Rotation.ToRadians()), -math.sin(-Rotation.ToRadians()), 0.0f,
                    math.sin(-Rotation.ToRadians()), math.cos(-Rotation.ToRadians()), 0.0f,
                    0.0f, 0.0f, 1.0f
                );

                var scaleMatrix = new float3x3
                (
                    2.0f * ExtentsWS.x, 0.0f, 0.0f,
                    0.0f, 2.0f * ExtentsWS.y, 0.0f,
                    0.0f, 0.0f, 1.0f
                );

                return math.mul(translationMatrix, math.mul(rotationMatrix, scaleMatrix));
            }
        }
        #endregion

        #region Private Fields
        private Texture m_image;
        private float2 m_centerWS;
        private float2 m_extentsWS;
        private Angle m_rotation;
        #endregion

        #region Public Methods
        public ImageItem(Texture image, float2 centerWS, float2 extentsWS, Angle rotation)
        {
            Image = image;
            CenterWS = centerWS;
            ExtentsWS = extentsWS;
            Rotation = rotation;
        }

        public override void Draw(ViewBox viewBox, Painter painter)
        {
            painter.Image(Image, math.mul(viewBox.WSToLSSMatrix, Transform));
        }
        #endregion

        #region Private Methods
        private void RecalculateBounds()
        {
            var bottomLeftWS = math.mul(Transform, new float3(-0.5f, -0.5f, 1.0f)).xy;
            var bottomRightWS = math.mul(Transform, new float3(0.5f, -0.5f, 1.0f)).xy;
            var topLeftWS = -bottomRightWS;
            var topRightWS = -bottomLeftWS;

            var minX = Mathf.Min(bottomLeftWS.x, bottomRightWS.x, topLeftWS.x, topRightWS.x);
            var maxX = Mathf.Max(bottomLeftWS.x, bottomRightWS.x, topLeftWS.x, topRightWS.x);
            var minY = Mathf.Min(bottomLeftWS.y, bottomRightWS.y, topLeftWS.y, topRightWS.y);
            var maxY = Mathf.Max(bottomLeftWS.y, bottomRightWS.y, topLeftWS.y, topRightWS.y);

            var width = math.abs(maxX - minX);
            var height = math.abs(maxY - minY);

            BoundsWS = new Rect(new float2(minX, minY), new float2(width, height));
        }
        #endregion
    }
}