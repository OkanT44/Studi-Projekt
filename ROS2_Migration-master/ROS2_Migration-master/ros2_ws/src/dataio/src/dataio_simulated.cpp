#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float32.hpp>
#include <simulator_msgs/msg/actuator.hpp>

#include "builtin_interfaces/msg/time.hpp"
#include "rclcpp/time.hpp"

static simulator_msgs::msg::Actuator simulatorMsg;

static float speed = 0.0f;
static float steer = 0.0f;

static builtin_interfaces::msg::Time toMsg(const rclcpp::Time & t)
{
  builtin_interfaces::msg::Time m;
  m.sec = static_cast<int32_t>(t.seconds());               
  m.nanosec = t.nanoseconds() % 1000000000ull;
  return m;
}

static void velocityCallback(const std_msgs::msg::Float32::SharedPtr msg) {
  speed = msg->data;
}

static void steeringCallback(const std_msgs::msg::Float32::SharedPtr msg) {
  steer = msg->data;
}

static void simulatorPublish(const rclcpp::Node::SharedPtr& node,
                             const rclcpp::Publisher<simulator_msgs::msg::Actuator>::SharedPtr& pub) {
  auto now = node->get_clock()->now();
  simulatorMsg.header.stamp = toMsg(now);
  simulatorMsg.id = "motor";
  simulatorMsg.values.clear();
  simulatorMsg.values.emplace_back(speed);
  pub->publish(simulatorMsg);

  now = node->get_clock()->now();
  simulatorMsg.header.stamp = toMsg(now);
  simulatorMsg.id = "steering";
  simulatorMsg.values.clear();
  simulatorMsg.values.emplace_back(steer);
  pub->publish(simulatorMsg);
}

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("dataio");
  rclcpp::Rate loop_rate(100);

  auto velocitySubscriber = node->create_subscription<std_msgs::msg::Float32>(
      "/VelocityController/velocity", 1, velocityCallback);

  auto steeringSubscriber = node->create_subscription<std_msgs::msg::Float32>(
      "/SteeringController/steering", 1, steeringCallback);

  auto simulator_pub =
      node->create_publisher<simulator_msgs::msg::Actuator>("/simulator/actuator", 1);

  while (rclcpp::ok()) {
    simulatorPublish(node, simulator_pub);
    rclcpp::spin_some(node);
    loop_rate.sleep();
  }

  rclcpp::shutdown();
  return 0;
}
