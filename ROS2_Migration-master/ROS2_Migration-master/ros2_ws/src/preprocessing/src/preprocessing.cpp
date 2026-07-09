#include <unistd.h>
#include <getopt.h>

#include <cv_bridge/cv_bridge.h>
#include <image_transport/image_transport.hpp>
#include <opencv2/opencv.hpp>

#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/header.hpp>

#include "Camera.hpp"

using namespace std;

static bool PROFILING_ENABLE       = false;
static bool ORIGINAL_IMAGE_PUBLISH = true;

struct PreprocArgs {
  int video_capture = 0;
  std::string params_file_path;
  bool show_help = false;
};

// Find first occurrence of token; return index or -1
static int find_token(int argc, char **argv, const char *token) {
  for (int i = 0; i < argc; ++i) {
    if (argv[i] && std::string(argv[i]) == token) return i;
  }
  return -1;
}

// Parse only the "app args" part, ignore ROS2 args starting at "--ros-args"
static PreprocArgs parse_args_ros2_safe(int argc, char **argv) {
  PreprocArgs out;

  // Only parse until "--ros-args" (ROS2 injected args) or "--"
  int ros_args_idx = find_token(argc, argv, "--ros-args");
  int dashdash_idx = find_token(argc, argv, "--");

  int parse_upto = argc;
  if (ros_args_idx != -1) parse_upto = std::min(parse_upto, ros_args_idx);
  if (dashdash_idx != -1) parse_upto = std::min(parse_upto, dashdash_idx);

  // Reset getopt's global state (important if called multiple times)
  optind = 1;
  opterr = 0;  // we handle errors ourselves

  int opt;
  while ((opt = getopt(parse_upto, argv, "c:hp:Pa")) != -1) {
    switch (opt) {
      case 'h':
        out.show_help = true;
        break;
      case 'c':
        out.video_capture = std::atoi(optarg);
        break;
      case 'P':
        PROFILING_ENABLE = true;
        break;
      case 'a':
        ORIGINAL_IMAGE_PUBLISH = true;
        break;
      case 'p':
        out.params_file_path = optarg ? std::string(optarg) : std::string{};
        break;
      default:
        // unknown option: ignore but mark help if you want
        // out.show_help = true;
        break;
    }
  }

  return out;
}

static void print_help() {
  std::cout
    << "USAGE: preprocessing_node [-c <int>] [-p <file>] [-P] [-a] [-h]\n\n"
    << "OPTIONS\n"
    << "  -c <int>    Video capture to use (default: 0)\n"
    << "  -p <str>    Path to parameters file (required)\n"
    << "  -P          Enable profiling (default: disabled)\n"
    << "  -a          Enable original image publishing (default: enabled)\n"
    << "  -h          Print this help text and exit\n";
}

static Camera createCamera(const rclcpp::Node::SharedPtr& node) {
  return Camera(node, {1600, 1200}, 30.0f);
}

int main(int argc, char **argv) {
  // Important: init first so ROS2 can consume its args
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("preprocessing");
  rclcpp::Rate loop_rate(30);

  // Parse app args safely (ignores ROS2 args like --ros-args ...)
  PreprocArgs args = parse_args_ros2_safe(argc, argv);

  if (args.show_help) {
    print_help();
    rclcpp::shutdown();
    return 0;
  }

  if (args.params_file_path.empty()) {
    RCLCPP_ERROR(node->get_logger(),
      "Missing required -p <params_file>. Example: preprocessing_node -p /path/to/file.json");
    print_help();
    rclcpp::shutdown();
    return 2;
  }

  auto camera = createCamera(node);
  camera.read_params(args.params_file_path);

  image_transport::ImageTransport it(node);
  auto image_publish_original  = it.advertise("/Camera/Image/original", 1);
  auto image_publish_resized   = it.advertise("/Camera/Image/resized", 1);
  auto image_publish_birdsview = it.advertise("/Camera/Image/birdsview", 1);

  std_msgs::msg::Header header;

  while (rclcpp::ok()) {
    camera.waitForNewFrames();
    camera.processImage();
    header.stamp = node->now();

    if (ORIGINAL_IMAGE_PUBLISH) {
      auto msg_orig_img =
        cv_bridge::CvImage(header, "bgr8", camera.getOriginalImage()).toImageMsg();
      image_publish_original.publish(msg_orig_img);
    }

    auto msg_resized_img =
      cv_bridge::CvImage(header, "bgr8", camera.getResizedImage()).toImageMsg();
    image_publish_resized.publish(msg_resized_img);

    auto msg_birds =
      cv_bridge::CvImage(header, "mono8", camera.getFlyingFishAdaptiveThreshold()).toImageMsg();
    image_publish_birdsview.publish(msg_birds);

    rclcpp::spin_some(node);
    loop_rate.sleep();
  }

  rclcpp::shutdown();
  return 0;
}
