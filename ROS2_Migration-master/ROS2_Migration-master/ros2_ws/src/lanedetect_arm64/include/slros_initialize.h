#ifndef _SLROS_INITIALIZE_H_
#define _SLROS_INITIALIZE_H_

#include <rclcpp/rclcpp.hpp>

#include "slros_busmsg_conversion.h"
#include "slros_generic.h"
#include "slros_read_image.h"

extern rclcpp::Node::SharedPtr SLROSNodePtr;
extern const std::string       SLROSNodeName;

// For Block Spurerkennung/Subscribe
extern SimulinkSubscriber<sensor_msgs::msg::Image,
                          SL_Bus_Spurerkennung_sensor_msgs_Image>
    Sub_Spurerkennung_31;

// For Block Spurerkennung/Subscribe3
extern SimulinkSubscriber<std_msgs::msg::Bool,
                          SL_Bus_Spurerkennung_std_msgs_Bool>
    Sub_Spurerkennung_325;

// For Block Spurerkennung/Subscribe5
extern SimulinkSubscriber<std_msgs::msg::UInt8,
                          SL_Bus_Spurerkennung_std_msgs_UInt8>
    Sub_Spurerkennung_376;

// For Block Spurerkennung/Subsystem1/Subscribe2
extern SimulinkSubscriber<geometry_msgs::msg::Pose2D,
                          SL_Bus_Spurerkennung_geometry_msgs_Pose2D>
    Sub_Spurerkennung_345;

// For Block Spurerkennung/Subsystem1/Publish
extern SimulinkPublisher<std_msgs::msg::Float32MultiArray,
                         SL_Bus_Spurerkennung_std_msgs_Float32MultiArray>
    Pub_Spurerkennung_291;

// For Block Spurerkennung/Subsystem1/Publish1
extern SimulinkPublisher<geometry_msgs::msg::Point,
                         SL_Bus_Spurerkennung_geometry_msgs_Point>
    Pub_Spurerkennung_336;

// For Block Spurerkennung/Subsystem1/Subsystem1/Publish1
extern SimulinkPublisher<std_msgs::msg::Int16,
                         SL_Bus_Spurerkennung_std_msgs_Int16>
    Pub_Spurerkennung_257;

// For Block Spurerkennung/Subsystem1/Subsystem1/Publish3
extern SimulinkPublisher<std_msgs::msg::Int16,
                         SL_Bus_Spurerkennung_std_msgs_Int16>
    Pub_Spurerkennung_259;

void slros_node_init(int argc, char** argv);

#endif
