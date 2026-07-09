from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, SetEnvironmentVariable
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, EnvironmentVariable, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare
from launch.actions import ExecuteProcess


def generate_launch_description():
    # --- Launch args / env fallbacks ---
    tcp_ip = LaunchConfiguration("tcp_ip")
    tcp_port = LaunchConfiguration("tcp_port")

    # Default: env ITMOVES_SIMULATOR_PORT, else 10000
    default_port = EnvironmentVariable("ITMOVES_SIMULATOR_PORT", default_value="10000")

    # --- Common params (ROS2 best practice: apply per node) ---
    common_params = [
        {"use_sim_time": True},
        {"ITMOVES_SIMULATOR": True},
    ]

    # --- Env like ROSCONSOLE_* (ROS2 uses RCUTILS_*) ---
    # ROS1: ROSCONSOLE_CONFIG_FILE / ROSCONSOLE_FORMAT
    # ROS2 equivalent is typically RCUTILS_CONSOLE_OUTPUT_FORMAT.
    # There is no 1:1 for ROSCONSOLE_CONFIG_FILE; ROS2 logging is configured differently.
    # We'll keep format; config file line is omitted unless you have a ROS2 logging config.
    env_actions = [
        SetEnvironmentVariable(
            name="RCUTILS_CONSOLE_OUTPUT_FORMAT",
            value="[${severity}] [${time}] [${name}] : ${message}",
        ),
    ]

    # --- Include ros_tcp_endpoint launch (ROS2 python launch file) ---
    endpoint_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            PathJoinSubstitution([
                FindPackageShare("ros_tcp_endpoint"),
                "launch",
                "endpoint.py",   # ROS2 uses .launch.py
            ])
        ),
        launch_arguments={
            "tcp_ip": tcp_ip,
            "tcp_port": tcp_port,
        }.items(),
    )

    # --- Nodes ---
#    preprocessing_node = Node(
#        package="preprocessing",
#        executable="preprocessing_node",
#        name="Preprocessing",
#        output="screen",
#        respawn=True,
#        arguments=[
#            "-p",
#            "/root/autosoftware/Orin_Platform/src/preprocessing/Calib_Basler_Simulated.json",
#        ],
#        parameters=common_params,
#    )

    preprocessing_proc = ExecuteProcess(
        cmd=[
            "/root/autosoftware/ros2_ws/install/preprocessing/lib/preprocessing/preprocessing_node",
            "-p",
            "/root/autosoftware/ros2_ws/src/preprocessing/Calib_Basler_Simulated.json",
        ],
        output="screen",
        respawn=True,
    )

    dataio_node = Node(
        package="dataio",
        executable="dataio_node",
        name="DataIO",
        output="screen",
        parameters=common_params,
    )

    lanedetect_node = Node(
        package="lanedetect",
        executable="lanedetect_node",
        name="LaneDetect",
        output="screen",
        parameters=common_params,
    )

    spurerkennung_node = Node(
        package="lanedetect_arm64",
        executable="lanedetect_arm64_node",
        name="Spurerkennung",
        output="screen",
        parameters=common_params,
    )

    steering_controller_node = Node(
        package="steeringcontroller",
        executable="steeringcontroller_node",
        name="SteeringController",
        output="screen",
        parameters=common_params,
    )

    velocity_controller_node = Node(
        package="velocitycontroller",
        executable="velocitycontroller_node",
        name="VelocityController",
        output="screen",
        parameters=common_params,
    )

    return LaunchDescription(
        [
            # args
            DeclareLaunchArgument("tcp_ip", default_value="0.0.0.0"),
            DeclareLaunchArgument("tcp_port", default_value=default_port),

            # env + include + nodes
            *env_actions,
            endpoint_launch,
            preprocessing_proc,
            dataio_node,
            lanedetect_node,
            spurerkennung_node,
            steering_controller_node,
            velocity_controller_node,
        ]
    )
