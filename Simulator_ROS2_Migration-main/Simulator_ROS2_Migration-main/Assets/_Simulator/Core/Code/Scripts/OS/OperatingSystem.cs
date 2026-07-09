using System;
using System.Collections.Generic;
using System.Linq;
using System.Reflection;
using Simulator.Core.Backend;
using Simulator.Core.UI;
using Unity.Mathematics;
using UnityEngine;
using UnityEngine.Assertions;
using UnityEngine.UIElements;

namespace Simulator.Core.OS
{
    [RequireComponent(typeof(UIDocument))]
    public class OperatingSystem : SingletonComponent<OperatingSystem>
    {
        #region Private Fields
        private const string c_elementName = "simulator-operating-system";
        private const string c_desktopElementName = c_elementName + "__desktop";
        private const string c_taskbarElementName = c_elementName + "__taskbar";

        [SerializeField]
        private Sprite m_startIcon;
        [SerializeField]
        private VisualTreeAsset m_windowVisuals;
        [SerializeField]
        private VisualTreeAsset m_taskbarItemVisuals;

        private UIDocument m_document;
        private VisualElement m_desktop;
        private VisualElement m_taskbar;
        private TaskbarItem m_start;
        private Window m_applicationDatabaseWindow;

        // Keep track of open windows (and their embedded applications). This list excludes the application database window that is opened via the start button.
        private readonly List<Window> m_openWindows = new();
        #endregion

        #region Unity Events
        private void Start()
        {
            m_document = GetComponent<UIDocument>();
            m_desktop = m_document.rootVisualElement.Q<VisualElement>(c_desktopElementName);
            m_desktop.RegisterCallback<GeometryChangedEvent>(OnGeometryChanged);
            m_taskbar = m_document.rootVisualElement.Q<VisualElement>(c_taskbarElementName);

            m_start = CreateTaskbarItem(m_startIcon, "Start");
            m_start.AddManipulator(new TooltipManipulator());
            m_start.Clicked += () =>
            {
                if (m_applicationDatabaseWindow != null)
                {
                    m_applicationDatabaseWindow.Minimized = !m_applicationDatabaseWindow.Minimized;
                }
                else
                {
                    m_applicationDatabaseWindow = CreateWindow("Application Database", Activator.CreateInstance(typeof(ApplicationDatabase)) as Application);
                    m_applicationDatabaseWindow.Application.Start();
                }

                m_applicationDatabaseWindow.OnWindowEvent += @event =>
                {
                    if (@event == Window.WindowEvent.Close)
                    {
                        m_applicationDatabaseWindow = null;
                    }
                };
            };

            var applicationInfo = ApplicationDatabase.GetApplicationInfo<ROS>();
            OpenWindow<ROS>(applicationInfo.Name, applicationInfo.Icon);
        }

        private void Update()
        {
            foreach (var openWindow in m_openWindows)
            {
                openWindow.Application.Update();
            }
        }

        private void OnDestroy()
        {
            foreach (var openWindow in m_openWindows)
            {
                openWindow.Application.OnDestroy();
            }
            m_openWindows.Clear();
        }
        #endregion

        #region Public Methods
        public Window OpenWindow(Type applicationType, string name, Sprite icon, params object[] arguments) => OpenWindowInternal(applicationType, name, icon, arguments);

        public Window OpenWindow<T>(string name, Sprite icon, params object[] arguments) where T : Application
        {
            return OpenWindow(typeof(T), name, icon, arguments);
        }
        #endregion

        #region Private Methods
        private void OnGeometryChanged(GeometryChangedEvent @event)
        {
            foreach (var element in m_desktop.Children())
            {
                if (element is not Window)
                {
                    continue;
                }

                if (@event.newRect.Contains(element.worldBound))
                {
                    continue;
                }

                var size = math.min(element.worldBound.size, @event.newRect.size);
                var max = math.min(@event.newRect.max, element.worldBound.max);
                var min = math.max(@event.newRect.min, max - size);

                element.style.left = min.x;
                element.style.top = min.y;
                element.style.width = size.x;
                element.style.height = size.y;
            }
        }

        private Window OpenWindowInternal(Type applicationType, string name, Sprite icon, params object[] arguments)
        {
            Assert.IsTrue(applicationType.IsSubclassOf(typeof(Application)), $"Cannot start application of type '{applicationType}' because it doesn't inherit from class '{nameof(Application)}'.");

            var disallowMultiple = applicationType.GetCustomAttribute<AllowMultipleAttribute>() == null;

            if (disallowMultiple && m_openWindows.FirstOrDefault(window => window.GetType() == applicationType) is { } openWindow)
            {
                return openWindow;
            }

            var window = CreateWindow(name, Activator.CreateInstance(applicationType, arguments) as Application);
            var taskbarItem = CreateTaskbarItem(icon, name);
            taskbarItem.Clicked += () => window.Minimized = !window.Minimized;

            // When the window is detached, remove the taskbar item as well.
            window.OnWindowEvent += @event =>
            {
                if (@event != Window.WindowEvent.Close)
                {
                    return;
                }

                window.Application.OnDestroy();
                taskbarItem.SetEnabled(false);
                taskbarItem.RemoveFromHierarchy();
                m_openWindows.Remove(window);
            };

            m_openWindows.Add(window);
            window.Application.Start();

            return window;
        }

        private Window CreateWindow(string title, Application application)
        {
            var window = new Window(m_windowVisuals, title, application);
            window.style.left = 0.5f * (m_desktop.worldBound.size.x - window.style.width.value.value);
            window.style.top = 0.5f * (m_desktop.worldBound.size.y - window.style.height.value.value);
            m_desktop.Add(window);

            return window;
        }

        private TaskbarItem CreateTaskbarItem(Sprite icon, string name)
        {
            var taskbarItem = new TaskbarItem(m_taskbarItemVisuals, icon, name);
            m_taskbar.Add(taskbarItem);

            return taskbarItem;
        }
        #endregion

        #region Public Classes, Enums and Structs
        [AttributeUsage(AttributeTargets.Class, AllowMultiple = false, Inherited = false)]
        public class AllowMultipleAttribute : Attribute { }
        #endregion
    }
}