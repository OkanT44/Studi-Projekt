using UnityEditor;
using UnityEditor.Experimental;
using UnityEngine;
using UnityEngine.UIElements;

namespace SimulatorEditor.Core
{
    public class ResourceExtractor : EditorWindow
    {
        #region Unity Events
        private void CreateGUI()
        {
            var resourceField = new TextField("Resource");
            var extractButton = new Button(() =>
            {
                var resource = EditorResources.Load<Object>(resourceField.text);

                if (resource == null)
                {
                    Debug.LogError($"The resource \"{resourceField.text}\" does not exist.");
                    return;
                }

                var path = EditorUtility.SaveFilePanelInProject("Save Resource", resource.name, "asset", "");

                if (string.IsNullOrEmpty(path))
                {
                    return;
                }

                if (resource is Texture2D)
                {
                    resource = CopyTexture(resource as Texture2D);
                    AssetDatabase.CreateAsset(resource, path);
                }
                else if (!AssetDatabase.CopyAsset(resourceField.text, path))
                {
                    Debug.LogError($"Failed to extract resource \"{resourceField.text}\".");
                }

                AssetDatabase.Refresh();
            })
            {
                text = "Extract"
            };

            rootVisualElement.Add(resourceField);
            rootVisualElement.Add(extractButton);
        }
        #endregion

        #region private Methods
        [MenuItem("Window/Asset Management/Resource Extractor")]
        private static void ShowWindow() => GetWindow<ResourceExtractor>(ObjectNames.NicifyVariableName(nameof(ResourceExtractor)));

        private Texture2D CopyTexture(Texture2D texture)
        {
            var data = texture.GetRawTextureData();
            var copy = new Texture2D(texture.width, texture.height, texture.graphicsFormat, texture.mipmapCount, UnityEngine.Experimental.Rendering.TextureCreationFlags.None);
            copy.LoadRawTextureData(data);
            copy.Apply();

            return copy;
        }
        #endregion
    }
}