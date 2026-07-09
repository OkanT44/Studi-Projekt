#if UNITY_EDITOR

using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;
using Simulator.Core.OS;

namespace Simulator.Core.UI
{
    [ApplicationDatabase.Entry(iconAddressable: "Textures/VisualElementGallery")]
    public class VisualElementGallery : Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-visual-element-gallery";
        private const string c_enabledElementName = c_elementName + "__enabled";
        #endregion

        #region Public Methods
        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/VisualElementGallery").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                Toggle enabled = this.Q<Toggle>(c_enabledElementName);
                enabled.RegisterValueChangedCallback(@event =>
                {
                    foreach (var child in this.Q<ScrollView>().contentContainer.Children())
                    {
                        child.SetEnabled(@event.newValue);
                    }
                });

                foreach (var child in this.Q<ScrollView>().contentContainer.Children())
                {
                    child.SetEnabled(enabled.value);
                }

                var listView = this.Q<ListView>();

                if (listView == null)
                {
                    return;
                }

                var items = new System.Collections.Generic.List<int>();

                for (var index = 0; index < 200; index++)
                {
                    items.Add(index);
                }

                listView.itemsSource = items;
                listView.makeItem = () => new Label();
                listView.bindItem = (element, index) => (element as Label).text = items[index].ToString();
            };
        }
        #endregion
    }
}

#endif