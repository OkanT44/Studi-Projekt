using System;
using System.Collections.Generic;
using System.Linq;
using UnityEngine;
using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;

namespace Simulator.Core.OS
{
    [ApplicationDatabase.Entry(iconAddressable: "Textures/Settings")]
    public class Settings : Application
    {
        #region Private Properties
        private SupportedResolution CurrentResolution => new(Screen.width, Screen.height);
        #endregion

        #region Private Fields
        private const string c_elementName = "simulator-settings";

        // General settings.
        private const string c_generalElementName = c_elementName + "__general";
        private const string c_exitSimulatorElementName = c_generalElementName + "__exit";

        // Video settings.
        private const string c_videoElementName = c_elementName + "__video";
        private const string c_resolutionElementName = c_videoElementName + "__resolution";
        private const string c_screenModeElementName = c_videoElementName + "__screen-mode";
        private const string c_applyVideoElementName = c_videoElementName + "__apply";
        private const string c_discardVideoElementName = c_videoElementName + "__discard";

        // Key bindings settings.
        private const string c_keyBindingsElementName = c_elementName + "__key-bindings";
        private const string c_inputCategoryElementName = c_keyBindingsElementName + "__input-category";
        private const string c_bindingsElementName = c_keyBindingsElementName + "__bindings";
        private const string c_ignoreSuffix = "~";

        private static SupportedResolution[] s_supportedResolutions;

        // General settings.
        private Button m_exitSimulator;

        // Video settings.
        private DropdownField m_resolution;
        private EnumField m_screenMode;
        private Button m_applyVideo;
        private Button m_discardVideo;

        // Key bindings settings.
        private DropdownField m_inputCategory;
        private MultiColumnListView m_bindings;
        #endregion

        #region Public Methods
        static Settings()
        {
            s_supportedResolutions = GetSupportedResolutions();
        }

        public override void Start()
        {
            s_supportedResolutions = GetSupportedResolutions();

            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/Settings").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                // General settings.
                m_exitSimulator = this.Q<Button>(c_exitSimulatorElementName);
                m_exitSimulator.clicked += () => UnityEngine.Application.Quit();

                // Video settings.
                m_resolution = this.Q<DropdownField>(c_resolutionElementName);
                m_resolution.choices = (from resolution in s_supportedResolutions select resolution.Name).ToList();
                m_screenMode = this.Q<EnumField>(c_screenModeElementName);
                m_applyVideo = this.Q<Button>(c_applyVideoElementName);
                m_applyVideo.clicked += ApplyVideo;
                m_discardVideo = this.Q<Button>(c_discardVideoElementName);
                m_discardVideo.clicked += DiscardVideo;

                // Calling discard once will initialize all video fields to their current values.
                DiscardVideo();

                // Key bindings settings.
                m_inputCategory = this.Q<DropdownField>(c_inputCategoryElementName);
                m_inputCategory.RegisterValueChangedCallback(OnInputCategorySelected);
                m_inputCategory.choices = (from actionMap in Interaction.Input.Asset.actionMaps where !actionMap.name.EndsWith(c_ignoreSuffix) select actionMap.name).ToList();

                m_bindings = this.Q<MultiColumnListView>(c_bindingsElementName);
                var actionColumn = m_bindings.columns["action"];
                actionColumn.makeCell = () => new Label();
                actionColumn.bindCell = (element, index) => (element as Label).text = ((Entry)m_bindings.itemsSource[index]).Action;
                var bindingColumn = m_bindings.columns["binding"];
                bindingColumn.makeCell = () => new Label();
                bindingColumn.bindCell = (element, index) => (element as Label).text = ((Entry)m_bindings.itemsSource[index]).Binding;

                if (m_inputCategory.choices.Count > 0)
                {
                    m_inputCategory.index = 0;
                }
            };
        }
        #endregion

        #region Private Methods
        private static SupportedResolution[] GetSupportedResolutions()
        {
            var supportedResolutions = new List<SupportedResolution>();

            foreach (var resolution in Screen.resolutions)
            {
                var supportedResolution = new SupportedResolution(resolution.width, resolution.height);

                if (supportedResolutions.Any(supportedResolution => resolution.width == supportedResolution.Width && resolution.height == supportedResolution.Height))
                {
                    continue;
                }

                supportedResolutions.Add(supportedResolution);
            }

            return supportedResolutions.ToArray();
        }

        private void ApplyVideo()
        {
            var newSupportedResolution = m_resolution.index != -1 ? s_supportedResolutions[m_resolution.index] : CurrentResolution;
            Screen.SetResolution(newSupportedResolution.Width, newSupportedResolution.Height, (FullScreenMode)m_screenMode.value);
        }

        private void DiscardVideo()
        {
            var currentResolution = CurrentResolution;
            m_resolution.index = -1;

            for (var index = 0; index < s_supportedResolutions.Length; index++)
            {
                var supportedResolution = s_supportedResolutions[index];

                if (!currentResolution.Equals(supportedResolution))
                {
                    continue;
                }

                m_resolution.index = index;
                break;
            }

            m_screenMode.SetValueWithoutNotify(Screen.fullScreenMode);
        }

        private void OnInputCategorySelected(ChangeEvent<string> @event)
        {
            var actionMap = Interaction.Input.Asset.FindActionMap(@event.newValue);

            if (actionMap == null)
            {
                return;
            }

            var itemSource = new List<Entry>();

            foreach (var inputAction in actionMap)
            {
                if (inputAction.name.EndsWith(c_ignoreSuffix))
                {
                    continue;
                }

                itemSource.Add(new Entry
                {
                    Action = inputAction.name,
                    Binding = string.Join("/", from binding in inputAction.bindings where !string.IsNullOrEmpty(binding.ToDisplayString()) select binding.ToDisplayString())
                });
            }
            m_bindings.itemsSource = itemSource;
            m_bindings.RefreshItems();
        }
        #endregion

        #region Private Classes, Enums and Structs
        private struct SupportedResolution : IEquatable<SupportedResolution>
        {
            #region Public Fields
            public int Width { get; private set; }
            public int Height { get; private set; }
            public string Name { get; private set; }
            #endregion

            #region Public Methods
            public SupportedResolution(int width, int height)
            {
                Width = width;
                Height = height;
                Name = $"{width} x {height}";
            }

            public readonly bool Equals(SupportedResolution other)
            {
                return Width == other.Width && Height == other.Height;
            }
            #endregion
        }

        private struct Entry
        {
            #region Public Properties
            public string Action { get; set; }
            public string Binding { get; set; }
            #endregion
        }
        #endregion
    }
}