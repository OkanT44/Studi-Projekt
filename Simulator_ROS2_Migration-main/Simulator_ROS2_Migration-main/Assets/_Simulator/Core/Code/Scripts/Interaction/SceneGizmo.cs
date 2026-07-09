using System;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.UIElements;
namespace Simulator.Core.Interaction
{
    [RequireComponent(typeof(UIDocument))]
    public class SceneGizmo : SingletonComponent<SceneGizmo>
    {
        #region Events
        public event Action<Component> OnComponentSelected;
        #endregion

        #region Private Fields
        [SerializeField]
        private Camera m_camera;
        [SerializeField]
        private float m_distance = 5.0f;
        private Camera m_mainCamera;
        private Image m_image;
        private RenderTexture m_renderTexture;

        #endregion

        #region Unity Events
        private void OnEnable()
        {
            m_mainCamera = Camera.main;
            m_image = GetComponent<UIDocument>().rootVisualElement.Q<Image>();
            m_renderTexture = new RenderTexture((int)m_image.resolvedStyle.minWidth.value, (int)m_image.resolvedStyle.minHeight.value, 24, RenderTextureFormat.ARGB32);
            m_image.image = m_renderTexture;
            m_image.RegisterCallback<MouseDownEvent>(OnMouseDown);
            m_camera.targetTexture = m_renderTexture;
        }

        private void LateUpdate()
        {
            m_camera.transform.SetPositionAndRotation((float3)transform.position - m_distance * (float3)(m_mainCamera.transform.rotation * math.forward()), m_mainCamera.transform.rotation);
        }

        private void OnDisable()
        {
            m_image.UnregisterCallback<MouseDownEvent>(OnMouseDown);
            m_renderTexture.Release();
        }
        #endregion

        #region Private Methods

#pragma warning disable UNT0006
        private void OnMouseDown(MouseDownEvent @event)
#pragma warning restore UNT0006
        {
            float3 position = new(@event.localMousePosition, 0.0f);
            position.y = m_image.resolvedStyle.height - position.y;
            var ray = m_camera.ScreenPointToRay(position);

            if (Physics.Raycast(ray, out RaycastHit hit, float.PositiveInfinity, ~gameObject.layer))
            {
                if (Enum.TryParse(hit.collider.name, out Component component))
                {
                    OnComponentSelected?.Invoke(component);
                }
                else if (Debug.isDebugBuild)
                {
                    Debug.LogError($"Unable to extract the component that was clicked from the hit collider name {hit.collider.name}. The name should be one of [{string.Join(", ", Enum.GetNames(typeof(Component)))}]");
                }
            }
        }
        #endregion

        #region Public Classes, Enums and Structs
        public enum Component
        {
            Origin,
            NegativeX,
            NegativeY,
            NegativeZ,
            PositiveX,
            PositiveY,
            PositiveZ
        }
        #endregion
    }
}