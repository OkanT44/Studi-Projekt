using System;
using UniRx;
using Unity.Robotics.ROSTCPConnector;
using UnityEngine.AddressableAssets;
using UnityEngine.UIElements;
using System.Linq;
using System.Collections.Generic;
using Simulator.Core.OS;
using Simulator.Core.UI;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// The ROS application uses Unity's ROS-TCP-Connector to establish and manage the connection to the ROS network specified by IP and port.
    /// </summary>
    ///
    /// <remarks>
    /// Additionally, it displays information about the currently active publishers and subscribers within the simulator, and can be used to
    /// retrieve the topics advertised within the ROS network once a connection has been established.
    /// </remarks>
    [ApplicationDatabase.Entry(iconAddressable: "Textures/ROS")]
    public class ROS : Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-ros";
        private const string c_ipElementName = c_elementName + "__ip";
        private const string c_portElementName = c_elementName + "__port";
        private const string c_connectElementName = c_elementName + "__connect";
        private const string c_publishersElementName = c_elementName + "__publishers";
        private const string c_subscribersElementName = c_elementName + "__subscribers";
        private const string c_updateTopicsElementName = c_elementName + "__update-topics";
        private const string c_topicsElementName = c_elementName + "__topics";

        private TextField m_ip;
        private IntegerField m_port;
        private Button m_connect;
        private Action m_connectLogic;
        private MultiColumnListView m_publishers;
        private MultiColumnListView m_subscribers;
        private Button m_updateTopics;
        private TreeView m_topics;

        private ROSConnection m_connection;
        #endregion

        #region Public Methods
        /// <summary>
        /// Initializes the application UI and creates a ROSConnection instance.
        /// </summary>
        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/ROS").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                m_ip = this.Q<TextField>(c_ipElementName);
                m_ip.value = ROSConnection.RosIPAddressPref;
                m_ip.labelElement.AddManipulator(new TooltipManipulator(m_ip));

                m_port = this.Q<IntegerField>(c_portElementName);
                m_port.value = ROSConnection.RosPortPref;
                m_port.labelElement.AddManipulator(new TooltipManipulator(m_port));

                m_connect = this.Q<Button>(c_connectElementName);
                m_connect.clicked += () => m_connectLogic?.Invoke();

                SetupPublishers();
                SetupSubscribers();
                SetupTopics();

                m_connection = ROSConnection.GetOrCreateInstance();
                m_connection.RegisterConnectionStateChangedCallback(OnConnectionStateChanged);
                OnConnectionStateChanged(m_connection.GetConnectionState());
            };
        }

        /// <summary>
        /// Closes the application and disconnects from the ROS network if a connection is currently active.
        /// </summary>
        public override void OnDestroy()
        {
            if (m_connection != null)
            {
                m_connection.DeregisterConnectionStateChangedCallback(OnConnectionStateChanged);
                m_connection.Disconnect();
            }
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Sets up the table displaying the active publishers within the application's UI.
        /// </summary>
        private void SetupPublishers()
        {
            m_publishers = this.Q<MultiColumnListView>(c_publishersElementName);
            SetupCommonTableColumns(m_publishers);

            var frequencyColumn = m_publishers.columns["frequency"];
            frequencyColumn.makeCell = () => new Label { name = frequencyColumn.name };
            frequencyColumn.bindCell = (element, index) => (element as Label).text = (m_publishers.itemsSource[index] as ROSPublisher).Frequency.ToString("0.0");

            var latencyColumn = m_publishers.columns["latency"];
            latencyColumn.makeCell = () => new Label { name = latencyColumn.name };
            latencyColumn.bindCell = (element, index) =>
            {
                var label = element as Label;
                var publisher = m_publishers.itemsSource[index] as ROSPublisher;
                label.userData = publisher.Latency.Subscribe(value => label.text = (value * 1e3f).ToString("0.0"));
            };
            latencyColumn.unbindCell = (element, index) => (element.userData as IDisposable).Dispose();

            m_publishers.itemsSource = ROSPublisher.Instances;
            ROSPublisher.OnInstancesChanged += (changeEvent, subscriber) => m_publishers.Rebuild();
        }

        /// <summary>
        /// Sets up the table displaying the active subscribers within the application's UI.
        /// </summary>
        private void SetupSubscribers()
        {
            m_subscribers = this.Q<MultiColumnListView>(c_subscribersElementName);
            SetupCommonTableColumns(m_subscribers);
            m_subscribers.itemsSource = ROSSubscriber.Instances;
            ROSSubscriber.OnInstancesChanged += (changeEvent, subscriber) => m_subscribers.Rebuild();
        }

        /// <summary>
        /// Sets up the table columns all <see cref="Simulator.Core.Backend.ROSClient"/>-derived instances have in common.
        /// </summary>
        /// <param name="view">The table to set up.</param>
        private void SetupCommonTableColumns(MultiColumnListView view)
        {
            var enabledColumn = view.columns["enabled"];
            enabledColumn.makeCell = () => new Toggle();
            enabledColumn.bindCell = (element, index) =>
            {
                var toggle = element as Toggle;
                var client = view.itemsSource[index] as ROSClient;

                // Update the toggle value when the publisher's enabled value changes.
                var disposable = client.Enabled.Subscribe(value => toggle.SetValueWithoutNotify(value));

                // Update the publisher enabled value when the toggle's value changes.
                void onToggleClicked(ChangeEvent<bool> @event) => client.Enabled.Value = @event.newValue;

                toggle.value = client.Enabled.Value;
                toggle.RegisterValueChangedCallback(onToggleClicked);

                // Store the listeners so we can remove them later during unbinding.
                toggle.userData = (disposable, (EventCallback<ChangeEvent<bool>>)onToggleClicked);
            };
            enabledColumn.unbindCell = (element, index) =>
            {
                var toggle = element as Toggle;
                var (disposable, onToggleClicked) = ((IDisposable, EventCallback<ChangeEvent<bool>>))toggle.userData;

                // Remove the listeners.
                disposable.Dispose();
                toggle.UnregisterValueChangedCallback(onToggleClicked);
            };

            var topicColumn = view.columns["topic"];
            topicColumn.makeCell = () => new Label();
            topicColumn.bindCell = (element, index) => (element as Label).text = (view.itemsSource[index] as ROSClient).Topic;

            var messageNameColumn = view.columns["message-name"];
            messageNameColumn.makeCell = () => new Label();
            messageNameColumn.bindCell = (element, index) => (element as Label).text = (view.itemsSource[index] as ROSClient).MessageName;
        }

        /// <summary>
        /// Sets up the tree displaying the advertised topics within the application's UI.
        /// </summary>
        private void SetupTopics()
        {
            m_updateTopics = this.Q<Button>(c_updateTopicsElementName);
            m_updateTopics.clicked += UpdateTopics;
            m_topics = this.Q<TreeView>(c_topicsElementName);
            m_topics.makeItem = () => new Label();
            m_topics.bindItem = (element, index) =>
            {
                var topicNode = m_topics.GetItemDataForIndex<TopicNode>(index);
                (element as Label).text = topicNode.ToString();
            };
        }

        /// <summary>
        /// Updates the tree of topics.
        /// </summary>
        ///
        /// <remarks>
        /// The topic names we are using follow ROS' naming convention for topics, i.e.
        /// all lower case with "_" as separators and "/" for hierarchical structure, e.g.
        /// "/simulator/wheel_speed".
        ///
        /// Therefore, in order to generate the tree like structure from all topic names,
        /// we split each topic name at every "/" character to retrieve the individual topic
        /// components, and group all topics with the same topic component on the same
        /// hierarchical level together.
        /// </remarks>
        ///
        /// <example>
        /// Example: Given the topics
        /// <list type="bullet">
        ///     <item>
        ///         <description><c>"/simulator/wheel_speed"</c></description>
        ///     </item>
        ///      <item>
        ///         <description><c>"/simulator/camera"</c></description>
        ///     </item>
        ///     <item>
        ///         <description><c>"/clock"</c></description>
        ///     </item>
        /// </list>
        /// the resulting tree will be
        /// <code>
        /// simulator
        /// ├── wheel_speed
        /// └── camera
        /// clock
        /// </code>
        /// </example>
        private void UpdateTopics()
        {
            // Only update the topics if we are connected to a ROS network.
            if (m_connection.GetConnectionState() != ROSConnectionState.Connected)
            {
                return;
            }

            m_connection.GetTopicAndTypeList(topicAndTypeList =>
            {
                var id = 0;
                var root = new TreeViewItemData<TopicNode>(id++, default);

                foreach (var (topic, type) in topicAndTypeList)
                {
                    var node = root;

                    // Split each topic name into its topic components by splitting it at every "/ character.
                    foreach (var topicComponent in topic.Split('/', StringSplitOptions.RemoveEmptyEntries))
                    {
                        var child = node.children.FirstOrDefault(child => child.data.Label == topicComponent);

                        if (child.id != 0)
                        {
                            node = child;
                            continue;
                        }

                        var newNode = new TreeViewItemData<TopicNode>(id++, new TopicNode { Label = topicComponent });
                        // Technically, node.children is an IEnumerable<T> and there is no guarantee the it is
                        // castable to List<T> but it works.
                        (node.children as List<TreeViewItemData<TopicNode>>).Add(newNode);
                        node = newNode;
                    }
                }
                m_topics.SetRootItems(root.children as List<TreeViewItemData<TopicNode>>);
                m_topics.Rebuild();
            });
        }

        /// <summary>
        /// Updates the application's UI based on the new connection state.
        /// </summary>
        ///
        /// <param name="connectionState">The new connection state.</param>
        private void OnConnectionStateChanged(ROSConnectionState connectionState)
        {
            switch (connectionState)
            {
                case ROSConnectionState.Disconnected:
                    m_connect.text = "Connect";
                    m_connectLogic = () =>
                    {
                        ROSConnection.SetIPPref(m_ip.text);
                        ROSConnection.SetPortPref(m_port.value);
                        m_connection.Connect(m_ip.text, m_port.value);
                    };
                    break;

                case ROSConnectionState.Connected:
                    m_connect.text = "Disconnect";
                    m_connectLogic = () => m_connection.Disconnect();
                    break;

                case ROSConnectionState.Error:
                    m_connect.text = "Connecting...";
                    m_connectLogic = () => m_connection.Disconnect();
                    break;
            }
        }
        #endregion

        #region Private Classes, Enums and Structs
        /// <summary>
        /// This class is used as a node in the tree view of advertised topics.
        /// </summary>
        private class TopicNode
        {
            #region Public Fields
            /// <summary>
            /// The text the tree view displays for this node.
            /// </summary>
            public string Label { get; set; }
            /// <summary>
            /// The node type, i.e. root, internal, or leaf.
            /// </summary>
            public NodeType Type { get; set; }
            #endregion

            #region Public Methods
            /// <summary>
            /// Convenience override that returns the label.
            /// </summary>
            /// <returns>The string representation of this instance.</returns>
            public override string ToString() => Label;
            #endregion

            #region Public Classes, Enums and Structs
            /// <summary>
            /// This enumeration specifies the node type.
            /// </summary>
            public enum NodeType
            {
                Root,
                Internal,
                Leaf
            }
            #endregion
        }
        #endregion
    }
}