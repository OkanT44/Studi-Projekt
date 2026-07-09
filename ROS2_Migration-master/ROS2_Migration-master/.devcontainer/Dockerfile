FROM nvidia/cuda:11.8.0-devel-ubuntu22.04 AS dev_stage

SHELL ["/bin/bash", "-c"]
ENV DEBIAN_FRONTEND=noninteractive
ARG ROS_DISTRO=humble

# ---- Basics ----
RUN apt-get update && apt-get upgrade -y && \
    apt-get install -y --no-install-recommends \
      build-essential jq cmake ninja-build unzip wget curl gnupg2 ca-certificates \
      lsb-release software-properties-common \
      libeigen3-dev libusb-dev \
      python3-dev python3-pip python-is-python3 \
      python3-setuptools python3-wheel \
      git && \
    rm -rf /var/lib/apt/lists/*

# ---- ROS 2 apt repo + install ----
RUN mkdir -p /etc/apt/keyrings && \
    curl -sSL https://raw.githubusercontent.com/ros/rosdistro/master/ros.key \
      | gpg --dearmor -o /etc/apt/keyrings/ros-archive-keyring.gpg && \
    echo "deb [arch=$(dpkg --print-architecture) signed-by=/etc/apt/keyrings/ros-archive-keyring.gpg] \
      http://packages.ros.org/ros2/ubuntu $(. /etc/os-release && echo $UBUNTU_CODENAME) main" \
      > /etc/apt/sources.list.d/ros2.list && \
    apt-get update && \
    apt-get install -y --no-install-recommends \
      ros-${ROS_DISTRO}-desktop \
      ros-${ROS_DISTRO}-ament-package \
      ros-${ROS_DISTRO}-ament-index-python \
      python3-colcon-common-extensions \
      python3-rosdep python3-argcomplete \
      python3-catkin-pkg && \
    (rosdep init || true) && (rosdep update || true) && \
    rm -rf /var/lib/apt/lists/*

# ---- Python deps (SYSTEM python; pin setuptools to avoid colcon --symlink-install breakage) ----
# IMPORTANT: Do NOT "pip install -U setuptools" (will break with >=80 + editable)
RUN python3 -m pip install --no-cache-dir --upgrade "pip" "wheel" && \
    python3 -m pip install --no-cache-dir "setuptools<80" && \
    python3 -m pip install --no-cache-dir \
      dotmap empy opencv-python scikit-image pypylon

# ---- Build OpenCV with CUDA ----
ARG OPENCV_VERSION=4.5.5
ARG CUDA_ARCH_BIN="6.1,8.6,8.9"

RUN cd /opt && \
    wget "https://github.com/opencv/opencv/archive/${OPENCV_VERSION}.zip" && \
    unzip "${OPENCV_VERSION}.zip" && rm "${OPENCV_VERSION}.zip" && \
    wget "https://github.com/opencv/opencv_contrib/archive/${OPENCV_VERSION}.zip" && \
    unzip "${OPENCV_VERSION}.zip" && rm "${OPENCV_VERSION}.zip" && \
    mkdir "/opt/opencv-${OPENCV_VERSION}/build" && cd "/opt/opencv-${OPENCV_VERSION}/build" && \
    cmake -GNinja \
      -DOPENCV_EXTRA_MODULES_PATH="/opt/opencv_contrib-${OPENCV_VERSION}/modules" \
      -DCUDA_ARCH_BIN=${CUDA_ARCH_BIN} \
      -DWITH_CUDA=ON \
      -DWITH_CUDNN=ON \
      -DCMAKE_BUILD_TYPE=RELEASE \
      .. && \
    cmake --build . -j$(($(nproc)/2)) && \
    ninja install && ldconfig && \
    rm -rf "/opt/opencv-${OPENCV_VERSION}" "/opt/opencv_contrib-${OPENCV_VERSION}"

# ---- User ----
ARG USERNAME=rosdev
ARG UID=1000
ARG GID=1000
RUN groupadd -g ${GID} ${USERNAME} && \
    useradd -m -u ${UID} -g ${GID} -s /bin/bash ${USERNAME}

# ---- Workspace defaults ----
ENV ROS_DISTRO=${ROS_DISTRO}
WORKDIR /root/autosoftware

# Entrypoint
COPY .devcontainer/ros_entrypoint.sh /ros_entrypoint.sh
RUN chmod +x /ros_entrypoint.sh
ENTRYPOINT ["/ros_entrypoint.sh"]
CMD ["bash"]
