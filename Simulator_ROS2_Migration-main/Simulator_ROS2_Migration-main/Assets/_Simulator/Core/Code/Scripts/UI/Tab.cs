using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public class Tab : VisualElement
    {
        #region Public Properties
        public string TabName
        {
            get => m_tabName;

            set
            {
                if (m_tabName == value)
                {
                    return;
                }

                m_tabName = value;

                if (parent is TabView)
                {
                    var tabView = parent as TabView;
                    tabView.Rebuild(this);
                }
            }
        }
        #endregion

        #region Private Fields
        private const string c_ussClassName = "simulator-tab";

        private string m_tabName;
        #endregion

        #region Public Methods
        public Tab()
        {
            AddToClassList(c_ussClassName);
            RegisterCallback<AttachToPanelEvent>(OnAttachToPanel);
            RegisterCallback<DetachFromPanelEvent>(OnDetachFromPanel);
        }
        #endregion

        #region Private Methods
        private void OnAttachToPanel(AttachToPanelEvent @event)
        {
            if (parent is TabView)
            {
                var tabView = parent as TabView;
                tabView.Register(this);
            }
        }

        private void OnDetachFromPanel(DetachFromPanelEvent @event)
        {
            if (parent is TabView)
            {
                var tabView = parent as TabView;
                tabView.Deregister(this);
            }
        }
        #endregion

        #region Public Classes, Enums and Structs
        public new class UxmlFactory : UxmlFactory<Tab, UxmlTraits> { }

        public new class UxmlTraits : VisualElement.UxmlTraits
        {
            #region Private Fields
            private readonly UxmlStringAttributeDescription m_tabName = new() { name = "tab-name", defaultValue = "Tab" };
            #endregion

            #region Public Methods
            public override void Init(VisualElement element, IUxmlAttributes bag, CreationContext context)
            {
                base.Init(element, bag, context);
                var tab = element as Tab;
                tab.TabName = m_tabName.GetValueFromBag(bag, context);
            }
            #endregion

        }
        #endregion
    }
}