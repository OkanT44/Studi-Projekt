#include "slros_initialize.h"

rclcpp::Node::SharedPtr  SLROSNodePtr;
const std::string SLROSNodeName = "Spurerkennung";

// For Block Spurerkennung/Subscribe
SimulinkSubscriber<sensor_msgs::msg::Image, SL_Bus_Spurerkennung_sensor_msgs_Image>
    Sub_Spurerkennung_31;

// For Block Spurerkennung/Subscribe3
SimulinkSubscriber<std_msgs::msg::Bool, SL_Bus_Spurerkennung_std_msgs_Bool>
    Sub_Spurerkennung_325;

// For Block Spurerkennung/Subscribe5
SimulinkSubscriber<std_msgs::msg::UInt8, SL_Bus_Spurerkennung_std_msgs_UInt8>
    Sub_Spurerkennung_376;

// For Block Spurerkennung/Subsystem1/Subscribe2
SimulinkSubscriber<geometry_msgs::msg::Pose2D,
                   SL_Bus_Spurerkennung_geometry_msgs_Pose2D>
    Sub_Spurerkennung_345;

// For Block Spurerkennung/Subsystem1/Publish
SimulinkPublisher<std_msgs::msg::Float32MultiArray,
                  SL_Bus_Spurerkennung_std_msgs_Float32MultiArray>
    Pub_Spurerkennung_291;

// For Block Spurerkennung/Subsystem1/Publish1
SimulinkPublisher<geometry_msgs::msg::Point,
                  SL_Bus_Spurerkennung_geometry_msgs_Point>
    Pub_Spurerkennung_336;

// For Block Spurerkennung/Subsystem1/Subsystem1/Publish1
SimulinkPublisher<std_msgs::msg::Int16, SL_Bus_Spurerkennung_std_msgs_Int16>
    Pub_Spurerkennung_257;

// For Block Spurerkennung/Subsystem1/Subsystem1/Publish3
SimulinkPublisher<std_msgs::msg::Int16, SL_Bus_Spurerkennung_std_msgs_Int16>
    Pub_Spurerkennung_259;

void slros_node_init(int argc, char** argv) {
  rclcpp::init(argc, argv);
  SLROSNodePtr = rclcpp::Node::make_shared(SLROSNodeName);
}
