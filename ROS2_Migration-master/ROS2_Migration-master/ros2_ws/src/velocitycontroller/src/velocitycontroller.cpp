#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float32.hpp>
#include <std_msgs/msg/float32_multi_array.hpp>

#define VELOCITY_NEUTRAL 90
#define LOOK_UP_OFFSET 77

static float P = 0.0f;

// Look Up is created from these values:
// https://gitlab.hs-esslingen.de/itmoves-masters/hardware/-/blob/main/gen51/pwm_mapping_result.csv?ref_type=heads
static float speedLookUp[] = {-1.88, -1.7,  -1.51, -1.32, -1.21, -1.03, -0.86, -0.67,
                              -0.47, -0.31, -0.0,  -0.0,  0.0,   -0.0,  -0.0,  -0.0,
                              -0.0,  0.0,   0.0,   -0.0,  -0.0,  0.0,   -0.0,  0.0,
                              -0.0,  -0.0,  0.04,  0.3,   0.46,  0.61,  0.78,  0.97,
                              1.12,  1.27,  1.39,  1.6,   1.73,  1.92,  2.06,  2.2,
                              2.32,  2.48,  2.74,  2.8,   2.9,   3.09,  3.21,  3.58};

static void parabelCallback(const std_msgs::msg::Float32MultiArray::SharedPtr msg) {
  if (!msg->data.empty()) {
    P = msg->data[0];
  }
}

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("velocity_controller");
  rclcpp::Rate loop_rate(100);

  auto parabel_sub = node->create_subscription<std_msgs::msg::Float32MultiArray>(
      "/camera/parabel/coefficients", 1, parabelCallback);

  auto velocity_pub = node->create_publisher<std_msgs::msg::Float32>(
      "/VelocityController/velocity", 1);

  std_msgs::msg::Float32 velocity_msg;

  const float _border0 = -0.008278f;
  const float _border1 = -0.004907f;
  const float _border2 = -0.001536f;
  const float _border3 = 0.001835f;
  const float _border4 = 0.005206f;

  while (rclcpp::ok()) {
    float speed_pwm = VELOCITY_NEUTRAL;

    if (P < _border0) {
      speed_pwm = 103;
    } else if (P >= _border0 && P < _border1) {
      speed_pwm = 104;
    } else if (P >= _border1 && P < _border2) {
      speed_pwm = 105;
    } else if (P >= _border2 && P < _border3) {
      speed_pwm = 116;
    } else if (P >= _border3 && P < _border4) {
      speed_pwm = 105;
    } else if (P >= _border4) {
      speed_pwm = 104;
    } else {
      speed_pwm = 100;
    }

    const int idx = static_cast<int>(speed_pwm) - LOOK_UP_OFFSET;
    if (idx >= 0 && idx < static_cast<int>(sizeof(speedLookUp) / sizeof(speedLookUp[0]))) {
      velocity_msg.data = speedLookUp[idx];
    } else {
      velocity_msg.data = 0.0f;
    }

    velocity_pub->publish(velocity_msg);
    rclcpp::spin_some(node);
    loop_rate.sleep();
  }

  rclcpp::shutdown();
  return 0;
}
