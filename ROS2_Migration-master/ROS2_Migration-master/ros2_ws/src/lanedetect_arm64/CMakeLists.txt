cmake_minimum_required(VERSION 3.8)
project(lanedetect_arm64)

set(CMAKE_VERBOSE_MAKEFILE ON)

## Make top-level project name available in all nested projects.
set(MW_TOP_LEVEL_PROJECT_NAME ${PROJECT_NAME})

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# --- Dependencies (ROS2) ---
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(simulator_msgs REQUIRED)
find_package(itmoves_msgs REQUIRED)

# Needed by slros_read_image.h (image_transport/cv_bridge based helper)
find_package(cv_bridge REQUIRED)
find_package(image_transport REQUIRED)
find_package(OpenCV REQUIRED)

# --- Compile definitions (carry over from ROS1, if needed) ---
add_definitions(
  -DMODEL=Spurerkennung -DNUMST=1 -DNCSTATES=0 -DHAVESTDIO
  -DMODEL_HAS_DYNAMICALLY_LOADED_SFCNS=0 -DUNIX -DCLASSIC_INTERFACE=0
  -DALLOCATIONFCN=0 -DTID01EQ=0 -DTERMFCN=1 -DONESTEPFCN=1 -DMAT_FILE=0
  -DMULTI_INSTANCE_CODE=1 -DINTEGER_CODE=0 -DMT=0 -DROS_PROJECT
  -DMW_SCHED_OTHER -DSTACK_SIZE=64 -D__MW_TARGET_USE_HARDWARE_RESOURCES_H__
  -DRT=RT
)

# --- Includes ---
include_directories(
  include
  ${PROJECT_SOURCE_DIR}
  ${OpenCV_INCLUDE_DIRS}
)

# --- Executable (node) ---
# Source list is explicit (not globbed): this is fixed, MATLAB-Coder-generated
# code, so a deterministic list is preferable to file(GLOB ...), which doesn't
# reliably retrigger CMake's configure step when files are added/removed.
add_executable(${PROJECT_NAME}_node
  src/ert_main.cpp
  src/Spurerkennung.cpp
  src/Spurerkennung_data.cpp
  src/rtGetInf.cpp
  src/rtGetNaN.cpp
  src/rt_nonfinite.cpp
  src/linuxinitialize.cpp
  src/slros_busmsg_conversion.cpp
  src/slros_initialize.cpp
  src/slros_generic_param.cpp
)

# --- Include dirs on target (recommended in ROS2) ---
target_include_directories(${PROJECT_NAME}_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>
)

# --- Link ROS2 deps ---
ament_target_dependencies(${PROJECT_NAME}_node
  rclcpp
  std_msgs
  geometry_msgs
  sensor_msgs
  simulator_msgs
  itmoves_msgs
  cv_bridge
  image_transport
)

# --- Link extra libs (keep rt like ROS1) ---
target_link_libraries(${PROJECT_NAME}_node
  rt
  ${OpenCV_LIBS}
)

# --- Flags like ROS1 (only keep if you really need them) ---
set_target_properties(${PROJECT_NAME}_node PROPERTIES COMPILE_FLAGS " ")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fpermissive")
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -include stdbool.h")

# --- Install (THIS is what was missing -> makes ros2 pkg executables work) ---
install(TARGETS ${PROJECT_NAME}_node
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY include/
  DESTINATION include/
)

ament_package()
