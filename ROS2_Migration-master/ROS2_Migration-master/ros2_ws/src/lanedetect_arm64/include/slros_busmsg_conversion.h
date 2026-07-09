#ifndef _SLROS_BUSMSG_CONVERSION_H_
#define _SLROS_BUSMSG_CONVERSION_H_

#include <builtin_interfaces/msg/time.hpp>
#include <geometry_msgs/msg/point.hpp>
#include <geometry_msgs/msg/pose2_d.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <std_msgs/msg/bool.hpp>
#include <std_msgs/msg/float32_multi_array.hpp>
#include <std_msgs/msg/header.hpp>
#include <std_msgs/msg/int16.hpp>
#include <std_msgs/msg/multi_array_dimension.hpp>
#include <std_msgs/msg/multi_array_layout.hpp>
#include <std_msgs/msg/u_int8.hpp>
#include "Spurerkennung_types.h"
#include "slros_msgconvert_utils.h"

void convertFromBus(geometry_msgs::msg::Point*                      msgPtr,
                    SL_Bus_Spurerkennung_geometry_msgs_Point const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_geometry_msgs_Point* busPtr,
                  geometry_msgs::msg::Point const*          msgPtr);

void convertFromBus(geometry_msgs::msg::Pose2D*                      msgPtr,
                    SL_Bus_Spurerkennung_geometry_msgs_Pose2D const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_geometry_msgs_Pose2D* busPtr,
                  geometry_msgs::msg::Pose2D const*          msgPtr);

void convertFromBus(builtin_interfaces::msg::Time*            msgPtr,
                    SL_Bus_Spurerkennung_ros_time_Time const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_ros_time_Time* busPtr,
                  builtin_interfaces::msg::Time const* msgPtr);

void convertFromBus(sensor_msgs::msg::Image*                      msgPtr,
                    SL_Bus_Spurerkennung_sensor_msgs_Image const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_sensor_msgs_Image* busPtr,
                  sensor_msgs::msg::Image const*          msgPtr);

void convertFromBus(std_msgs::msg::Bool*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Bool const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_Bool* busPtr,
                  std_msgs::msg::Bool const*          msgPtr);

void convertFromBus(
    std_msgs::msg::Float32MultiArray*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_Float32MultiArray const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_Float32MultiArray* busPtr,
                  std_msgs::msg::Float32MultiArray const*          msgPtr);

void convertFromBus(std_msgs::msg::Header*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Header const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_Header* busPtr,
                  std_msgs::msg::Header const*          msgPtr);

void convertFromBus(std_msgs::msg::Int16*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Int16 const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_Int16* busPtr,
                  std_msgs::msg::Int16 const*          msgPtr);

void convertFromBus(
    std_msgs::msg::MultiArrayDimension*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension* busPtr,
                  std_msgs::msg::MultiArrayDimension const*          msgPtr);

void convertFromBus(
    std_msgs::msg::MultiArrayLayout*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout* busPtr,
                  std_msgs::msg::MultiArrayLayout const*          msgPtr);

void convertFromBus(std_msgs::msg::UInt8*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_UInt8 const* busPtr);
void convertToBus(SL_Bus_Spurerkennung_std_msgs_UInt8* busPtr,
                  std_msgs::msg::UInt8 const*           msgPtr);

#endif
