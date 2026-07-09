using System;
using Cysharp.Threading.Tasks;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.InputSystem;

namespace Simulator.Core.Interaction
{
    [RequireComponent(typeof(Camera))]
    public class CameraController : MonoBehaviour, Input.ICameraActions
    {
        #region Private Fields
        private static readonly Plane c_groundPlane = new(math.up(), float3.zero);

        [Min(0.0f)]
        [SerializeField]
        private float m_rotationSensitivity = 0.25f;
        [Min(0.0f)]
        [SerializeField]
        private float m_zoomSensitivity = 1.0f;
        [SerializeField]
        private Texture2D m_linkCursor;
        [SerializeField]
        private float2 m_hotSpot;

        private CameraData m_cameraData;
        private PointerData m_pointerData;
        private InputMode m_mode;
        private Flags m_flags;
        #endregion

        #region Unity Events
        private void OnEnable()
        {
            m_cameraData = new(GetComponent<Camera>());

            SceneGizmo.Instance.OnComponentSelected += OnSceneGizmoComponentSelected;
            Selectable.OnSelectedChanged += OnSelectableChangedAsync;
            Input.Instance.Camera.Enable();
            Input.Instance.Camera.AddCallbacks(this);
        }

        private void Update()
        {
            if (Input.PointerOverUI)
            {
                m_flags &= ~Flags.HoveringOverSelectable;
                return;
            }

            var ray = m_cameraData.Camera.ScreenPointToRay(m_pointerData.Position);

            if (Physics.Raycast(ray, out RaycastHit hit, float.PositiveInfinity) && hit.collider.gameObject.TryGetComponent<Selectable>(out var _))
            {
                if ((m_flags & Flags.HoveringOverSelectable) == 0)
                {
                    Cursor.SetCursor(m_linkCursor, m_hotSpot, CursorMode.Auto);
                    m_flags |= Flags.HoveringOverSelectable;
                }
            }
            else if ((m_flags & Flags.HoveringOverSelectable) != 0)
            {
                Cursor.SetCursor(null, float2.zero, CursorMode.Auto);
                m_flags &= ~Flags.HoveringOverSelectable;
            }
        }

        private void LateUpdate()
        {
            if (!Input.PointerOverUI && (m_flags & Flags.IgnoreInput) == 0)
            {
                ApplyInput();
            }

            if ((m_flags & Flags.FollowSelectable) != 0)
            {
                m_cameraData.Pivot = Selectable.Selected.Center;
            }
        }

        private void OnDisable()
        {
            Input.Instance.Camera.RemoveCallbacks(this);
            Input.Instance.Camera.Disable();
            Selectable.OnSelectedChanged -= OnSelectableChangedAsync;

            if (SceneGizmo.Instance != null)
            {
                SceneGizmo.Instance.OnComponentSelected -= OnSceneGizmoComponentSelected;
            }
        }
        #endregion

        #region Public Methods
        public void OnPointerPosition(InputAction.CallbackContext context) => m_pointerData.Position = new float3(context.ReadValue<Vector2>(), 0.0f);

        public void OnPointerDelta(InputAction.CallbackContext context) => m_pointerData.Delta = new float3(context.ReadValue<Vector2>(), 0.0f);

        public void OnScrollDelta(InputAction.CallbackContext context) => m_pointerData.Scroll = context.ReadValue<Vector2>();

        public void OnDrag(InputAction.CallbackContext context)
        {
            if (context.performed)
            {
                var ray = m_cameraData.Camera.ScreenPointToRay(m_pointerData.Position);
                bool dragValid = c_groundPlane.Raycast(ray, out var distance) && distance <= 100.0f;
                m_flags = dragValid ? m_flags | Flags.DragValid : m_flags & ~Flags.DragValid;
                return;
            }

            switch (m_mode)
            {
                case InputMode.Zoom:
                case InputMode.Drag:
                    m_mode = context.started ? InputMode.Drag : InputMode.Zoom;
                    break;
            }
        }

        public void OnOrbit(InputAction.CallbackContext context)
        {
            if (context.performed)
            {
                return;
            }

            switch (m_mode)
            {
                case InputMode.Zoom:
                case InputMode.Orbit:
                    m_mode = context.started ? InputMode.Orbit : InputMode.Zoom;
                    break;
            }
        }

        public void OnSelect(InputAction.CallbackContext context)
        {
            if (!context.performed || Input.PointerOverUI || (m_flags & Flags.IgnoreInput) != 0)
            {
                return;
            }

            var ray = m_cameraData.Camera.ScreenPointToRay(m_pointerData.Position);

            if (Physics.Raycast(ray, out RaycastHit hit, float.PositiveInfinity) && hit.collider.gameObject.TryGetComponent<Selectable>(out var selectable))
            {
                Selectable.Selected = selectable;
            }
            else
            {
                Selectable.Selected = null;
            }
        }
        #endregion

        #region Private Methods
        private void ApplyInput()
        {
            switch (m_mode)
            {
                case InputMode.Zoom:
                    HandleZoom();
                    break;

                case InputMode.Drag:
                    HandleDrag();
                    break;

                case InputMode.Orbit:
                    HandleOrbit();
                    break;
            }
        }

        private void HandleZoom()
        {
            m_cameraData.DistanceToPivot -= math.sign(m_pointerData.Scroll.y) * m_zoomSensitivity * math.log10(1.0f + m_cameraData.DistanceToPivot);
            m_cameraData.DistanceToPivot = math.max(m_cameraData.DistanceToPivot, 1.5f * m_cameraData.Camera.nearClipPlane);
        }

        private void HandleDrag()
        {
            if ((m_flags & Flags.DragValid) == 0)
            {
                return;
            }

            var ray = m_cameraData.Camera.ScreenPointToRay(m_pointerData.Position);

            if (!c_groundPlane.Raycast(ray, out var distance))
            {
                return;
            }

            var worldPosition = (float3)ray.GetPoint(distance);
            ray = m_cameraData.Camera.ScreenPointToRay(m_pointerData.LastPosition);

            if (!c_groundPlane.Raycast(ray, out distance))
            {
                return;
            }

            var lastWorldPosition = (float3)ray.GetPoint(distance);
            m_cameraData.Pivot += lastWorldPosition - worldPosition;
        }

        private void HandleOrbit()
        {
            var eulerAngles = m_cameraData.EulerAngles;
            eulerAngles.y += m_rotationSensitivity * m_pointerData.Delta.x;
            eulerAngles.x = math.clamp(m_cameraData.EulerAngles.x + m_rotationSensitivity * -m_pointerData.Delta.y, 0.0f, 90.0f);
            m_cameraData.EulerAngles = eulerAngles;
        }

        private void OnSceneGizmoComponentSelected(SceneGizmo.Component component)
        {
            if ((m_flags & Flags.IgnoreInput) != 0)
            {
                return;
            }

            const float c_duration = 0.5f;

            switch (component)
            {
                case SceneGizmo.Component.NegativeX:
                    OrbitAsync(Quaternion.Euler(0.0f, 90.0f, 0.0f), c_duration).Forget();
                    break;

                case SceneGizmo.Component.PositiveX:
                    OrbitAsync(Quaternion.Euler(0.0f, -90.0f, 0.0f), c_duration).Forget();
                    break;

                case SceneGizmo.Component.NegativeY:
                    OrbitAsync(Quaternion.Euler(-90.0f, 0.0f, 0.0f), c_duration).Forget();
                    break;

                case SceneGizmo.Component.PositiveY:
                    OrbitAsync(Quaternion.Euler(90.0f, 0.0f, 0.0f), c_duration).Forget();
                    break;

                case SceneGizmo.Component.NegativeZ:
                    OrbitAsync(Quaternion.Euler(0.0f, 0.0f, 0.0f), c_duration).Forget();
                    break;

                case SceneGizmo.Component.PositiveZ:
                    OrbitAsync(Quaternion.Euler(0.0f, 180.0f, 0.0f), c_duration).Forget();
                    break;
            }
        }

        private async UniTaskVoid OrbitAsync(Quaternion rotation, float duration = 1.0f)
        {
            m_flags |= Flags.IgnoreInput;
            var start = m_cameraData.Rotation;
            var alpha = 0.0f;

            while (alpha <= 1.0f)
            {
                m_cameraData.EulerAngles = Quaternion.Slerp(start, rotation, alpha).eulerAngles;
                alpha += Time.deltaTime / duration;
                await UniTask.NextFrame();
            }
            m_cameraData.EulerAngles = rotation.eulerAngles;
            m_flags &= ~Flags.IgnoreInput;
        }

        private async void OnSelectableChangedAsync()
        {
            m_flags &= ~Flags.FollowSelectable;

            if (Selectable.Selected != null)
            {
                await MovePivotToSelectableAsync(0.5f);
                m_flags |= Flags.FollowSelectable;
            }
        }

        private async UniTask MovePivotToSelectableAsync(float duration = 1.0f)
        {
            m_flags |= Flags.IgnoreInput;
            var start = m_cameraData.Pivot;
            var alpha = 0.0f;

            while (alpha <= 1.0f)
            {
                m_cameraData.Pivot = math.lerp(start, Selectable.Selected.Center, alpha);
                alpha += Time.deltaTime / duration;
                await UniTask.NextFrame();
            }
            m_cameraData.Pivot = Selectable.Selected.Center;
            m_flags &= ~Flags.IgnoreInput;
        }
        #endregion

        #region Private Classes, Enums and Structs
        private class CameraData
        {
            #region Public Properties
            public Camera Camera => m_camera;
            public Quaternion Rotation => m_camera.transform.rotation;

            public float3 EulerAngles
            {
                get => m_rotation;

                set
                {
                    m_rotation = value;
                    UpdatePosition();
                }
            }

            public float3 Pivot
            {
                get => m_pivot;

                set
                {
                    m_pivot = c_groundPlane.ClosestPointOnPlane(value);
                    UpdatePosition();
                }
            }

            public float DistanceToPivot
            {
                get => m_distanceToPivot;

                set
                {
                    m_distanceToPivot = value;
                    UpdatePosition();
                }
            }
            #endregion

            #region Private Fields
            private readonly Camera m_camera;

            private float3 m_rotation;
            private float3 m_pivot;
            private float m_distanceToPivot;
            #endregion

            #region Public Methods
            public CameraData(Camera camera)
            {
                m_camera = camera;
                m_rotation = camera.transform.eulerAngles;
                var ray = new Ray(camera.transform.position, camera.transform.forward);

                if (!c_groundPlane.Raycast(ray, out m_distanceToPivot) && Debug.isDebugBuild)
                {
                    Debug.LogError($"Camera doesn't look at ground plane. Initialy the camera needs to look at the ground plane {c_groundPlane}.");
                }
                m_pivot = ray.GetPoint(m_distanceToPivot);
            }
            #endregion

            #region Private Methods
            private void UpdatePosition()
            {
                var quaternion = Quaternion.Euler(m_rotation);
                Camera.transform.SetPositionAndRotation(m_pivot - m_distanceToPivot * (float3)(quaternion * math.forward()), quaternion);
            }
            #endregion
        }

        private enum InputMode
        {
            Zoom,
            Drag,
            Orbit
        }

        [Flags]
        private enum Flags
        {
            None = 0,
            IgnoreInput = 1 << 0,
            FollowSelectable = 1 << 1,
            DragValid = 1 << 2,
            HoveringOverSelectable = 1 << 3
        }

        private struct PointerData
        {
            #region Public Properties
            public readonly float3 LastPosition => Position - Delta;

            public float3 Position { get; set; }
            public float3 Delta { get; set; }
            public float2 Scroll { get; set; }
            #endregion
        }
        #endregion
    }
}