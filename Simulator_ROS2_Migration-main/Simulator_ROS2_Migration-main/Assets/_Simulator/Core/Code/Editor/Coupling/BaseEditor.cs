using System.Collections.Generic;
using System.Linq;
using Simulator.Core;
using Simulator.Core.Coupling;
using Unity.Mathematics;
using UnityEditor;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace SimulatorEditor.Core.Coupling
{
    public abstract class BaseEditor : Editor
    {
        #region Private Fields
        private readonly Dictionary<GameObject, Reference> m_references = new();
        #endregion

        #region Public Methods
        protected virtual void OnEnable()
        {
            SceneView.duringSceneGui += OnSceneGUI;
        }

        public override void OnInspectorGUI()
        {
            serializedObject.Update();
            EditorGUIExtensions.ScriptField(serializedObject);
            DisplayInspectorVariables();
            DisplayFindInSceneButton();
            DisplayReferences();
            serializedObject.ApplyModifiedProperties();
        }

#pragma warning disable UNT0006
        private void OnSceneGUI(SceneView sceneView)
#pragma warning restore UNT0006
        {
            foreach ((GameObject gameObject, Reference reference) in from pair in m_references where pair.Key != null select pair)
            {
                float3 guiPoint = HandleUtility.WorldToGUIPointWithDepth(gameObject.transform.position);

                // If the point lies behind the camera, don't draw a label.
                if (guiPoint.z < 0.0f)
                {
                    return;
                }

                GUIContent content = new($"<b>{gameObject.name}</b>\n<i>{reference.AccessFlags} Access</i>");
                float2 contentSize = EditorGUIStyles.CenteredLabelStyle.CalcSize(content);
                float2 backgroundSize = new float2(1.1f, 1.25f) * contentSize;
                Handles.BeginGUI();
                GUI.DrawTexture(new Rect(guiPoint.xy - 0.5f * backgroundSize, backgroundSize), Texture2D.whiteTexture, ScaleMode.StretchToFill, true, 0, reference.LabelColor, 0.0f, 10.0f);
                GUI.Label(new Rect(guiPoint.xy - 0.5f * contentSize, contentSize), content, EditorGUIStyles.CenteredBlackLabelStyle);
                Handles.EndGUI();
            }
        }

        protected void OnDisable()
        {
            SceneView.duringSceneGui -= OnSceneGUI;
        }
        #endregion

        #region Protected Methods
        protected abstract void DisplayInspectorVariables();
        #endregion

        #region Private Methods
        private AccessFlags GetAccessFlags(SerializedProperty property)
        {
            AccessHintAttribute accessHintAttribute = property.GetAttribute<AccessHintAttribute>();

            if (accessHintAttribute != null)
            {
                return accessHintAttribute.AccessFlags;
            }

            var parentProperty = property.FindParentProperty();

            if (parentProperty != null && parentProperty.GetFieldInfo().FieldType.IsDerivedFromRawGeneric(typeof(BaseVariableReference<>)))
            {
                return (AccessFlags)parentProperty.FindPropertyRelative("m_accessFlags").enumValueFlag;
            }
            return AccessFlags.Read | AccessFlags.Write;
        }

        private void DisplayFindInSceneButton()
        {
            if (GUILayout.Button($"Find {ObjectNames.NicifyVariableName(nameof(GameObject))}s in Scene referencing {target.name}"))
            {
                FindVariableReferences();
                SceneView.RepaintAll();
            }
        }

        private void FindVariableReferences()
        {
            m_references.Clear();

            foreach (GameObject rootGameObject in SceneManager.GetActiveScene().GetRootGameObjects())
            {
                FindSceneReferencesRecursive(rootGameObject);
            }
        }

        private void FindSceneReferencesRecursive(GameObject parentGameObject)
        {
            foreach (Component component in parentGameObject.GetComponents<Component>())
            {
                SerializedProperty property = new SerializedObject(component).GetIterator();

                while (property.NextVisible(true))
                {
                    if (property.propertyType != SerializedPropertyType.ObjectReference || property.objectReferenceValue != target)
                    {
                        continue;
                    }

                    AccessFlags accessFlags = GetAccessFlags(property);

                    if (m_references.TryGetValue(parentGameObject, out Reference variableReference))
                    {
                        variableReference.AccessFlags |= accessFlags;
                    }
                    else
                    {
                        m_references.Add(parentGameObject, new Reference { AccessFlags = accessFlags });
                    }
                }
            }

            foreach (Transform childTransform in parentGameObject.transform)
            {
                FindSceneReferencesRecursive(childTransform.gameObject);
            }
        }

        private void DisplayReferences()
        {
            if (m_references.Count != 0)
            {
                EditorGUILayout.BeginVertical(EditorStyles.helpBox);
                GUILayoutOption smallColumnWidth = GUILayout.Width(0.25f * EditorGUIUtilityExtensions.AvailableHorizontalWidth);
                GUILayoutOption largeColumnWidth = GUILayout.Width(0.5f * EditorGUIUtilityExtensions.AvailableHorizontalWidth);
                GUILayoutOption rowHeight = GUILayout.MaxHeight(EditorGUIUtility.singleLineHeight);
                EditorGUILayout.BeginHorizontal();
                GUILayout.Label(ObjectNames.NicifyVariableName(nameof(GameObject)), EditorGUIStyles.CenteredBoldLabelStyle, largeColumnWidth, rowHeight);
                GUILayout.Label(nameof(AccessFlags.Read), EditorGUIStyles.CenteredBoldLabelStyle, smallColumnWidth, rowHeight);
                GUILayout.Label(nameof(AccessFlags.Write), EditorGUIStyles.CenteredBoldLabelStyle, smallColumnWidth, rowHeight);
                EditorGUILayout.EndHorizontal();

                foreach ((GameObject gameObject, Reference reference) in from pair in m_references where pair.Key != null select pair)
                {
                    EditorGUILayout.BeginHorizontal();
                    EditorGUILayout.ObjectField(GUIContent.none, gameObject, typeof(GameObject), false, largeColumnWidth, rowHeight);
                    GUILayout.Label((reference.AccessFlags & AccessFlags.Read) == AccessFlags.Read ? EditorGUIUtility.IconContent("Valid@2x") : GUIContent.none, EditorGUIStyles.CenteredBoldLabelStyle, smallColumnWidth, rowHeight);
                    GUILayout.Label((reference.AccessFlags & AccessFlags.Write) == AccessFlags.Write ? EditorGUIUtility.IconContent("Valid@2x") : GUIContent.none, EditorGUIStyles.CenteredBoldLabelStyle, smallColumnWidth, rowHeight);
                    EditorGUILayout.EndHorizontal();
                }
                EditorGUILayout.EndVertical();
            }
        }
        #endregion

        #region Private Classes, Enums and Structs
        private class Reference
        {
            #region Public Properties
            public AccessFlags AccessFlags
            {
                get => m_accessFlags;

                set
                {
                    m_labelColor = GetLabelColor(value);
                    m_accessFlags = value;
                }
            }

            public Color LabelColor => m_labelColor;
            #endregion

            #region Private Fields
            private AccessFlags m_accessFlags;
            private Color m_labelColor;
            #endregion

            #region Private Methods
            private Color GetLabelColor(AccessFlags accessFlags)
            {
                return accessFlags switch
                {
                    AccessFlags.Read => new Color(1.0f, 0.0f, 0.0f, 0.75f),
                    AccessFlags.Write => new Color(1.0f, 0.65f, 0.0f, 0.75f),
                    _ => new Color(0.0f, 1.0f, 0.0f, 0.75f),
                };
            }
            #endregion
        }
        #endregion
    }
}