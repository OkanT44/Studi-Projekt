cmake_minimum_required(VERSION 3.8)
project(lanedetect)

# Compiler warnings (optional aber nice)
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# ---- ROS2 deps ----
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)

# Image pipeline (ROS2)
find_package(cv_bridge REQUIRED)
find_package(image_transport REQUIRED)

# ---- Non-ROS deps ----
find_package(OpenCV REQUIRED)
find_package(Eigen3 REQUIRED)

# ---- (Optional) eure custom msgs, nur falls lanedetect die wirklich nutzt ----
# Wenn lanedetect z.B. simulator_msgs oder itmoves_msgs in Includes hat, dann einkommentieren:
# find_package(simulator_msgs REQUIRED)
# find_package(itmoves_msgs REQUIRED)

include_directories(
  include
  ${OpenCV_INCLUDE_DIRS}
  ${EIGEN3_INCLUDE_DIRS}
)

add_executable(lanedetect_node src/lanedetect.cpp)

ament_target_dependencies(lanedetect_node
  rclcpp
  std_msgs
  sensor_msgs
  cv_bridge
  image_transport
  # simulator_msgs
  # itmoves_msgs
)

target_link_libraries(lanedetect_node
  ${OpenCV_LIBS}
)

install(TARGETS lanedetect_node
  DESTINATION lib/${PROJECT_NAME}
)

# Testing/Lint (optional)
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
