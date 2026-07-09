#include <rclcpp/rclcpp.hpp>

#include <cv_bridge/cv_bridge.h>
#include <image_transport/image_transport.hpp>

#include <sensor_msgs/msg/image.hpp>
#include <std_msgs/msg/float32.hpp>
#include <std_msgs/msg/float32_multi_array.hpp>

#include <opencv2/opencv.hpp>

#include "rclcpp/time.hpp"
#include "builtin_interfaces/msg/time.hpp"

static float _offset_right   = 60.0f;
static float _distance_front = 185.0f;

static float _pa = 0.0f;
static float _pb = 0.0f;
static float _pc = 0.0f;

static cv::Mat bev_image;

static float _distance_right = 0.0f;
static float _distance_left  = 0.0f;
static float _distance_mid   = 0.0f;

static builtin_interfaces::msg::Time toMsg(const rclcpp::Time & t)
{
  builtin_interfaces::msg::Time m;
  m.sec = static_cast<int32_t>(t.seconds());                 // Vorsicht: double
  m.nanosec = t.nanoseconds() % 1000000000ull;
  return m;
}

static void parabelCallback(const std_msgs::msg::Float32MultiArray::SharedPtr msg) {
  if (msg->data.size() >= 3) {
    _pa = msg->data[0];
    _pb = msg->data[1];
    _pc = msg->data[2];
  }
}

static void imageCallback(const sensor_msgs::msg::Image::ConstSharedPtr msg) {
  try {
    bev_image = cv_bridge::toCvShare(msg, "mono8")->image;
  } catch (const cv_bridge::Exception& e) {
    RCLCPP_ERROR(rclcpp::get_logger("LaneDetect"), "cv_bridge exception: %s", e.what());
  }
}

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("LaneDetect");
  rclcpp::Rate loop_rate(10);

  // Subscribers
  auto distance_sub =
      node->create_subscription<std_msgs::msg::Float32MultiArray>(
          "/camera/parabel/coefficients", 1, parabelCallback);

  image_transport::ImageTransport it(node);

  auto img_sub = it.subscribe("/Camera/Image/birdsview", 1, imageCallback);

  // Publishers
  auto pub_distance_right = node->create_publisher<std_msgs::msg::Float32>(
      "/DataPreprocessed/Camera/distanceRight", 1);
  auto pub_distance_left = node->create_publisher<std_msgs::msg::Float32>(
      "/DataPreprocessed/Camera/distanceLeft", 1);
  auto pub_distance_mid = node->create_publisher<std_msgs::msg::Float32>(
      "/DataPreprocessed/Camera/distanceMid", 1);
  auto pub_distance_front = node->create_publisher<std_msgs::msg::Float32>(
      "/Lanedetect/distanceFront", 1);

  image_transport::Publisher lane_pub = it.advertise("/Camera/Image/lanedetection", 1);

  std_msgs::msg::Float32 distanceMid;
  std_msgs::msg::Float32 distanceRight;
  std_msgs::msg::Float32 distanceLeft;
  std_msgs::msg::Float32 distanceFrontMsg;

  while (rclcpp::ok()) {
    _distance_mid = (_pa * std::pow(_distance_front, 2.0f)) + (_pb * _distance_front) + _pc;
    _distance_right = _distance_mid - 200.0f + _offset_right;
    _distance_left  = _distance_right - 40.0f;

    distanceMid.data      = _distance_mid;
    distanceRight.data    = _distance_right;
    distanceLeft.data     = _distance_left;
    distanceFrontMsg.data = _distance_front;

    pub_distance_right->publish(distanceRight);
    pub_distance_left->publish(distanceLeft);
    pub_distance_mid->publish(distanceMid);
    pub_distance_front->publish(distanceFrontMsg);

    if (!bev_image.empty()) {
      cv::Mat processed_image = bev_image.clone();
      std::vector<cv::Point> points;

      for (int y = 0; y < processed_image.rows; y++) {
        int x = static_cast<int>(_pa * y * y + _pb * y + _pc);
        if (x >= 0 && x < processed_image.cols) {
          points.push_back(cv::Point(x, y));
        }
      }

      if (points.size() > 1) {
        cv::polylines(processed_image, points, false, cv::Scalar(255), 2);
      }

      std_msgs::msg::Header header;
      auto now = node->get_clock()->now();
      header.stamp = toMsg(now);

      auto msg_lane_img =
          cv_bridge::CvImage(header, "mono8", processed_image).toImageMsg();
      lane_pub.publish(msg_lane_img);
    }

    rclcpp::spin_some(node);
    loop_rate.sleep();
  }

  rclcpp::shutdown();
  return 0;
}
