#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float32.hpp>

#define STEERING_NEUTRAL 90

static float steering = STEERING_NEUTRAL;
static float P = 1.0f;

static void midDistanceCallback(const std_msgs::msg::Float32::SharedPtr msg) {
  steering = (msg->data - 140.0f) * P;
}

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("steering_controller");
  rclcpp::Rate loop_rate(100);

  auto midDistance_sub = node->create_subscription<std_msgs::msg::Float32>(
      "/DataPreprocessed/Camera/distanceMid", 1, midDistanceCallback);

  auto steering_pub = node->create_publisher<std_msgs::msg::Float32>(
      "/SteeringController/steering", 1);

  std_msgs::msg::Float32 steering_msg;

  while (rclcpp::ok()) {
    steering_msg.data = steering;
    steering_pub->publish(steering_msg);
    rclcpp::spin_some(node);
    loop_rate.sleep();
  }

  rclcpp::shutdown();
  return 0;
}
