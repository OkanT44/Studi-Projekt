cmake_minimum_required(VERSION 3.8)
project(preprocessing)

# Compiler warnings (optional)
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# ---------------- ROS2 Dependencies ----------------
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)

# Image pipeline (falls genutzt)
find_package(cv_bridge REQUIRED)
find_package(image_transport REQUIRED)

# Optional: Custom message packages
find_package(simulator_msgs REQUIRED)
find_package(itmoves_msgs REQUIRED)

# ---------------- Non-ROS Dependencies ----------------
find_package(OpenCV REQUIRED)
find_package(Eigen3 REQUIRED)

include_directories(
  include
  ${OpenCV_INCLUDE_DIRS}
)

# ---------------- Executable ----------------
add_executable(${PROJECT_NAME}_node
  src/${PROJECT_NAME}.cpp
  src/Camera.cpp
)
target_compile_definitions(preprocessing_node PRIVATE ITMOVES_SIMULATOR)
ament_target_dependencies(${PROJECT_NAME}_node
  rclcpp
  std_msgs
  sensor_msgs
  geometry_msgs
  cv_bridge
  image_transport
  simulator_msgs
  itmoves_msgs
)

target_link_libraries(${PROJECT_NAME}_node
  ${OpenCV_LIBS}
  Eigen3::Eigen
)

# ---------------- Install ----------------
install(TARGETS ${PROJECT_NAME}_node
  DESTINATION lib/${PROJECT_NAME}
)

# ---------------- Testing (optional) ----------------
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()

