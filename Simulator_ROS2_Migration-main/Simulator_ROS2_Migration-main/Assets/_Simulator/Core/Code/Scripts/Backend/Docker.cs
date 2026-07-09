using System;
using System.Collections.Generic;
using Docker.DotNet;
using Docker.DotNet.Models;
using UnityEngine;
using UnityEngine.AddressableAssets;
using UnityEngine.Assertions;
using UnityEngine.UIElements;
using Simulator.Core.OS;
using Simulator.Core.UI;

namespace Simulator.Core.Backend
{
    /// <summary>
    /// The Docker application is used to start or stop a Docker container.
    /// </summary>
    [ApplicationDatabase.Entry(iconAddressable: "Textures/Docker")]
    public class Docker : OS.Application
    {
        #region Private Fields
        private const string c_elementName = "simulator-docker";
        private const string c_imageElementName = c_elementName + "__image";
        private const string c_portElementName = c_elementName + "__port";
        private const string c_startContainerElementName = c_elementName + "__start-container";
        private const string c_statusElementName = c_elementName + "__status";

        private TextField m_image;
        private IntegerField m_port;
        private Button m_startContainer;
        private Action m_startContainerLogic;
        private Label m_status;

        private DockerClient m_client;
        private string m_containerID;
        private State m_state;
        #endregion

        #region Public Methods
        /// <summary>
        /// Initializes the application UI and creates a Docker management client.
        /// </summary>
        public override void Start()
        {
            Addressables.LoadAssetAsync<VisualTreeAsset>("Documents/Docker").Completed += handle =>
            {
                handle.Result.CloneTree(this);

                m_image = this.Q<TextField>(c_imageElementName);
                m_image.labelElement.AddManipulator(new TooltipManipulator(m_image));

                m_port = this.Q<IntegerField>(c_portElementName);
                m_port.labelElement.AddManipulator(new TooltipManipulator(m_port));

                m_startContainer = this.Q<Button>(c_startContainerElementName);
                m_startContainer.clicked += () => m_startContainerLogic?.Invoke();
                m_status = this.Q<Label>(c_statusElementName);

                m_client = new DockerClientConfiguration().CreateClient();
                SetStateIfDifferent(State.Stopped);
            };
        }

        /// <summary>
        /// This will stop any container that was started via the Docker application and dispose of the underlying Docker management client.
        /// </summary>
        public override void OnDestroy()
        {
            if (m_client == null)
            {
                return;
            }

            StopContainer();
            m_client.Dispose();
        }
        #endregion

        #region Private Methods
        /// <summary>
        /// Updates the state if it's different from the current state and updates the UI.
        /// </summary>
        ///
        /// <param name="value">The new state value.</param>
        private void SetStateIfDifferent(State value)
        {
            if (m_state == value)
            {
                return;
            }

            m_state = value;

            switch (m_state)
            {
                case State.Starting:
                    m_startContainer.SetEnabled(false);
                    m_startContainer.text = "Starting Container...";
                    break;

                case State.Started:
                    m_startContainer.SetEnabled(true);
                    m_startContainer.text = "Stop Container";
                    m_startContainerLogic = StopContainer;
                    break;

                case State.Stopping:
                    m_startContainer.SetEnabled(false);
                    m_startContainer.text = "Stopping Container...";
                    break;

                case State.Stopped:
                    m_startContainer.SetEnabled(true);
                    m_startContainer.text = "Start Container";
                    m_startContainerLogic = StartContainer;
                    break;
            }
        }


        /// <summary>
        /// Creates a container from the image tag the user specified, exposes the user-specified port, and start the container.
        /// </summary>
        private async void StartContainer()
        {
            Assert.IsTrue(m_client != null, "Client doesnt exist.");

            SetStateIfDifferent(State.Starting);
            // Clear any errors that might be currently displayed.
            Error(null);

            // Prepare some information needed by Docker.DotNet such as exposed port and graphics device.
            Dictionary<string, EmptyStruct> exposedPorts = new()
            {
                [$"{m_port.value}/tcp"] = default
            };

            Dictionary<string, IList<PortBinding>> portBindings = new()
            {
                [$"{m_port.value}/tcp"] = new PortBinding[] { new() { HostIP = null, HostPort = $"{m_port.value}" } }
            };

            DeviceRequest gpu = new()
            {
                Driver = "nvidia",
                Count = 1,
                Capabilities = new string[][] { new string[] { "gpu" } }
            };

            try
            {
                m_containerID = Guid.NewGuid().ToString();

                // Create the container, expose the appropriate port, and ensure the container has a graphics device assigned.
                var createContainerResponse = await m_client.Containers.CreateContainerAsync(new CreateContainerParameters()
                {
                    Name = m_containerID,
                    Image = m_image.text,
                    ExposedPorts = exposedPorts,
                    HostConfig = new HostConfig()
                    {
                        PortBindings = portBindings,
                        DeviceRequests = new DeviceRequest[] { gpu },
                        AutoRemove = true
                    },
                    Env = new string[] { $"ITMOVES_SIMULATOR_PORT={m_port.value}" },
                    Tty = true
                });

                var success = await m_client.Containers.StartContainerAsync(createContainerResponse.ID, new ContainerStartParameters());

                if (!success)
                {
                    throw new SystemException("Failed to start container.");
                }
                SetStateIfDifferent(State.Started);
            }
            catch (DockerImageNotFoundException)
            {
                Error($"Unable to find the image '{m_image.text}'.");
                SetStateIfDifferent(State.Stopped);
            }
            catch (DockerContainerNotFoundException)
            {
                Error($"Container '{m_containerID}' does not exist.");
                SetStateIfDifferent(State.Stopped);
            }
            catch (TimeoutException)
            {
                Error($"Unable to communicate with Docker. Did you forget to start Docker?");
                SetStateIfDifferent(State.Stopped);
            }
            catch (Exception exception)
            {
                Error(exception.Message);
                SetStateIfDifferent(State.Stopped);
            }
        }

        /// <summary>
        /// Stops the container that was previously started.
        /// </summary>
        private async void StopContainer()
        {
            Assert.IsTrue(m_client != null, "Client doesnt exist.");

            if (string.IsNullOrEmpty(m_containerID))
            {
                return;
            }

            SetStateIfDifferent(State.Stopping);

            try
            {
                var success = await m_client.Containers.StopContainerAsync(m_containerID, new ContainerStopParameters());

                if (!success)
                {
                    throw new SystemException($"Failed to stop container '{m_containerID}'.");
                }
                SetStateIfDifferent(State.Stopped);
            }
            catch (DockerContainerNotFoundException)
            {
                Error($"Container '{m_containerID}' does not exist.");
                SetStateIfDifferent(State.Stopped);
            }
            catch (Exception exception)
            {
                Error(exception.Message);
                SetStateIfDifferent(State.Stopped);
            }
        }

        /// <summary>
        /// Updates the status field of the UI with the given error message.
        /// </summary>
        ///
        /// <param name="message">The error message to display.</param>
        private void Error(string message)
        {
            m_status.text = string.IsNullOrEmpty(message) ? "" : $"Error: {message}".Colored(Color.yellow);
        }
        #endregion

        #region Private Classes, Enums and Structs
        /// <summary>
        /// Defines the different states the Docker application's container can be in.
        /// </summary>
        private enum State
        {
            Undefined,
            Starting,
            Started,
            Stopping,
            Stopped
        }
        #endregion
    }
}