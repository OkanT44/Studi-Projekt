#!/bin/bash
set -e

source "/opt/ros/$ROS_DISTRO/setup.bash"

# Overlay nur sourcen wenn gebaut
if [ -f "/root/autosoftware/ros2_ws/install/setup.bash" ]; then
  source "/root/autosoftware/ros2_ws/install/setup.bash"
fi

exec "$@"
