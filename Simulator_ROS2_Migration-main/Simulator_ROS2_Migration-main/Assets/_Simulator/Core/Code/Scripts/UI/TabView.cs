using System.Collections.Generic;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public class TabView : VisualElement
    {
        #region Public Properties
        public override VisualElement contentContainer => m_tabContainer;
        #endregion

        #region Private Properties
        private Tab ActiveTab
        {
            get => m_activeTab;

            set
            {
                if (m_activeTab == value)
                {
                    return;
                }

                if (m_activeTab != null)
                {
                    m_tabs[m_activeTab].EnableInClassList(c_activeTabButtonUSSClassName, false);
                    m_activeTab.AddToClassList(c_inactiveTabUSSClassName);
                }

                if (value != null)
                {
                    m_tabs[value].EnableInClassList(c_activeTabButtonUSSClassName, true);
                    value.RemoveFromClassList(c_inactiveTabUSSClassName);
                }

                m_activeTab = value;
            }
        }
        #endregion

        #region Private Fields
        private const string c_ussClassName = "simulator-tab-view";
        // Tab button USS class names.
        private const string c_tabButtonContainerUSSClassName = c_ussClassName + "__tab-button-container";
        private const string c_tabButtonContainerFillerUSSClassName = c_ussClassName + "__tab-button-container__filler";
        private const string c_tabButtonUSSClassName = c_ussClassName + "__tab-button";
        private const string c_activeTabButtonUSSClassName = c_tabButtonUSSClassName + "--active";
        // Tab USS class names.
        private const string c_tabContainerUSSClassName = c_ussClassName + "__tab-container";
        private const string c_tabUSSClassName = c_ussClassName + "__tab";
        private const string c_inactiveTabUSSClassName = c_tabUSSClassName + "--inactive";

        private readonly VisualElement m_tabButtonContainer;
        private readonly VisualElement m_tabButtonContainerFiller;
        private readonly VisualElement m_tabContainer;
        private readonly Dictionary<Tab, Button> m_tabs = new();

        private Tab m_activeTab;
        #endregion

        #region Public Methods
        public TabView()
        {
            AddToClassList(c_ussClassName);

            m_tabButtonContainerFiller = new();
            m_tabButtonContainerFiller.AddToClassList(c_tabButtonContainerFillerUSSClassName);

            m_tabButtonContainer = new();
            m_tabButtonContainer.AddToClassList(c_tabButtonContainerUSSClassName);
            m_tabButtonContainer.Add(m_tabButtonContainerFiller);

            m_tabContainer = new();
            m_tabContainer.AddToClassList(c_tabContainerUSSClassName);

            hierarchy.Add(m_tabButtonContainer);
            hierarchy.Add(m_tabContainer);
        }

        public void Register(Tab tab)
        {
            tab.AddToClassList(c_tabUSSClassName);
            tab.AddToClassList(c_inactiveTabUSSClassName);

            var tabButton = new Button(() =>
            {
                ActiveTab = tab;
            })
            {
                text = tab.TabName
            };
            tabButton.AddToClassList(c_tabButtonUSSClassName);
            m_tabButtonContainer.Insert(m_tabs.Count, tabButton);

            m_tabs.Add(tab, tabButton);
            ActiveTab ??= tab;
        }

        public void Deregister(Tab tab)
        {
            tab.RemoveFromClassList(c_tabUSSClassName);
            tab.RemoveFromClassList(c_activeTabButtonUSSClassName);

            if (!m_tabs.TryGetValue(tab, out Button tabButton))
            {
                return;
            }

            if (tab == ActiveTab)
            {
                ActiveTab = null;
            }

            tabButton.RemoveFromHierarchy();
            m_tabs.Remove(tab);
        }

        public void Rebuild(Tab tab)
        {
            if (!m_tabs.TryGetValue(tab, out Button tabButton))
            {
                return;
            }

            tabButton.text = tab.TabName;
        }
        #endregion

        #region Public Classes, Enums and Structs
        public new class UxmlFactory : UxmlFactory<TabView, UxmlTraits> { }
        public new class UxmlTraits : VisualElement.UxmlTraits { }
        #endregion
    }
}