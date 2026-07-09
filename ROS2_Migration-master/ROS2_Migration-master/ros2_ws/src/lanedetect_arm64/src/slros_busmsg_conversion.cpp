#include "slros_busmsg_conversion.h"

// Conversions between SL_Bus_Spurerkennung_geometry_msgs_Point and
// geometry_msgs::msg::Point

void convertFromBus(geometry_msgs::msg::Point*                      msgPtr,
                    SL_Bus_Spurerkennung_geometry_msgs_Point const* busPtr) {
  const std::string rosMessageType("geometry_msgs/msg/Point");

  msgPtr->x = busPtr->X;
  msgPtr->y = busPtr->Y;
  msgPtr->z = busPtr->Z;
}

void convertToBus(SL_Bus_Spurerkennung_geometry_msgs_Point* busPtr,
                  geometry_msgs::msg::Point const*          msgPtr) {
  const std::string rosMessageType("geometry_msgs/msg/Point");

  busPtr->X = msgPtr->x;
  busPtr->Y = msgPtr->y;
  busPtr->Z = msgPtr->z;
}

// Conversions between SL_Bus_Spurerkennung_geometry_msgs_Pose2D and
// geometry_msgs::msg::Pose2D

void convertFromBus(geometry_msgs::msg::Pose2D*                      msgPtr,
                    SL_Bus_Spurerkennung_geometry_msgs_Pose2D const* busPtr) {
  const std::string rosMessageType("geometry_msgs/msg/Pose2D");

  msgPtr->theta = busPtr->Theta;
  msgPtr->x     = busPtr->X;
  msgPtr->y     = busPtr->Y;
}

void convertToBus(SL_Bus_Spurerkennung_geometry_msgs_Pose2D* busPtr,
                  geometry_msgs::msg::Pose2D const*          msgPtr) {
  const std::string rosMessageType("geometry_msgs/msg/Pose2D");

  busPtr->Theta = msgPtr->theta;
  busPtr->X     = msgPtr->x;
  busPtr->Y     = msgPtr->y;
}

// Conversions between SL_Bus_Spurerkennung_ros_time_Time and
// builtin_interfaces::msg::Time
//
// Note: the ROS1 equivalent (ros::Time) had Sec/Nsec fields; ROS2's
// builtin_interfaces/Time uses sec/nanosec instead.

void convertFromBus(builtin_interfaces::msg::Time*            msgPtr,
                    SL_Bus_Spurerkennung_ros_time_Time const* busPtr) {
  const std::string rosMessageType("builtin_interfaces/msg/Time");

  msgPtr->sec     = static_cast<int32_t>(busPtr->Sec);
  msgPtr->nanosec = static_cast<uint32_t>(busPtr->Nsec);
}

void convertToBus(SL_Bus_Spurerkennung_ros_time_Time* busPtr,
                  builtin_interfaces::msg::Time const* msgPtr) {
  const std::string rosMessageType("builtin_interfaces/msg/Time");

  busPtr->Sec  = msgPtr->sec;
  busPtr->Nsec = msgPtr->nanosec;
}

// Conversions between SL_Bus_Spurerkennung_sensor_msgs_Image and
// sensor_msgs::msg::Image

void convertFromBus(sensor_msgs::msg::Image*                      msgPtr,
                    SL_Bus_Spurerkennung_sensor_msgs_Image const* busPtr) {
  const std::string rosMessageType("sensor_msgs/msg/Image");

  convertFromBusVariablePrimitiveArray(
      msgPtr->data, busPtr->Data, busPtr->Data_SL_Info);
  convertFromBusVariablePrimitiveArray(
      msgPtr->encoding, busPtr->Encoding, busPtr->Encoding_SL_Info);
  convertFromBus(&msgPtr->header, &busPtr->Header);
  msgPtr->height       = busPtr->Height;
  msgPtr->is_bigendian = busPtr->IsBigendian;
  msgPtr->step         = busPtr->Step;
  msgPtr->width        = busPtr->Width;
}

void convertToBus(SL_Bus_Spurerkennung_sensor_msgs_Image* busPtr,
                  sensor_msgs::msg::Image const*          msgPtr) {
  const std::string rosMessageType("sensor_msgs/msg/Image");

  convertToBusVariablePrimitiveArray(
      busPtr->Data,
      busPtr->Data_SL_Info,
      msgPtr->data,
      slros::EnabledWarning(rosMessageType, "data"));
  convertToBusVariablePrimitiveArray(
      busPtr->Encoding,
      busPtr->Encoding_SL_Info,
      msgPtr->encoding,
      slros::EnabledWarning(rosMessageType, "encoding"));
  convertToBus(&busPtr->Header, &msgPtr->header);
  busPtr->Height      = msgPtr->height;
  busPtr->IsBigendian = msgPtr->is_bigendian;
  busPtr->Step        = msgPtr->step;
  busPtr->Width       = msgPtr->width;
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_Bool and
// std_msgs::msg::Bool

void convertFromBus(std_msgs::msg::Bool*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Bool const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/Bool");

  msgPtr->data = busPtr->Data;
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_Bool* busPtr,
                  std_msgs::msg::Bool const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/Bool");

  busPtr->Data = msgPtr->data;
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_Float32MultiArray and
// std_msgs::msg::Float32MultiArray

void convertFromBus(
    std_msgs::msg::Float32MultiArray*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_Float32MultiArray const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/Float32MultiArray");

  convertFromBusVariablePrimitiveArray(
      msgPtr->data, busPtr->Data, busPtr->Data_SL_Info);
  convertFromBus(&msgPtr->layout, &busPtr->Layout);
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_Float32MultiArray* busPtr,
                  std_msgs::msg::Float32MultiArray const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/Float32MultiArray");

  convertToBusVariablePrimitiveArray(
      busPtr->Data,
      busPtr->Data_SL_Info,
      msgPtr->data,
      slros::EnabledWarning(rosMessageType, "data"));
  convertToBus(&busPtr->Layout, &msgPtr->layout);
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_Header and
// std_msgs::msg::Header
//
// Note: ROS2's std_msgs/Header dropped the ROS1 'seq' field (sequence
// numbering is handled by the middleware/QoS layer instead), so there is
// nothing to map it to/from on the message side. The bus struct still has a
// Seq field (generated from the original Simulink model); it is simply left
// at its default on convertFromBus.

void convertFromBus(std_msgs::msg::Header*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Header const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/Header");

  convertFromBusVariablePrimitiveArray(
      msgPtr->frame_id, busPtr->FrameId, busPtr->FrameId_SL_Info);
  convertFromBus(&msgPtr->stamp, &busPtr->Stamp);
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_Header* busPtr,
                  std_msgs::msg::Header const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/Header");

  convertToBusVariablePrimitiveArray(
      busPtr->FrameId,
      busPtr->FrameId_SL_Info,
      msgPtr->frame_id,
      slros::EnabledWarning(rosMessageType, "frame_id"));
  busPtr->Seq = 0;
  convertToBus(&busPtr->Stamp, &msgPtr->stamp);
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_Int16 and
// std_msgs::msg::Int16

void convertFromBus(std_msgs::msg::Int16*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_Int16 const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/Int16");

  msgPtr->data = busPtr->Data;
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_Int16* busPtr,
                  std_msgs::msg::Int16 const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/Int16");

  busPtr->Data = msgPtr->data;
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension and
// std_msgs::msg::MultiArrayDimension

void convertFromBus(
    std_msgs::msg::MultiArrayDimension*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/MultiArrayDimension");

  convertFromBusVariablePrimitiveArray(
      msgPtr->label, busPtr->Label, busPtr->Label_SL_Info);
  msgPtr->size   = busPtr->Size;
  msgPtr->stride = busPtr->Stride;
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension* busPtr,
                  std_msgs::msg::MultiArrayDimension const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/MultiArrayDimension");

  convertToBusVariablePrimitiveArray(
      busPtr->Label,
      busPtr->Label_SL_Info,
      msgPtr->label,
      slros::EnabledWarning(rosMessageType, "label"));
  busPtr->Size   = msgPtr->size;
  busPtr->Stride = msgPtr->stride;
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout and
// std_msgs::msg::MultiArrayLayout

void convertFromBus(
    std_msgs::msg::MultiArrayLayout*                      msgPtr,
    SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/MultiArrayLayout");

  msgPtr->data_offset = busPtr->DataOffset;
  convertFromBusVariableNestedArray(
      msgPtr->dim, busPtr->Dim, busPtr->Dim_SL_Info);
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout* busPtr,
                  std_msgs::msg::MultiArrayLayout const*          msgPtr) {
  const std::string rosMessageType("std_msgs/msg/MultiArrayLayout");

  busPtr->DataOffset = msgPtr->data_offset;
  convertToBusVariableNestedArray(busPtr->Dim,
                                  busPtr->Dim_SL_Info,
                                  msgPtr->dim,
                                  slros::EnabledWarning(rosMessageType, "dim"));
}

// Conversions between SL_Bus_Spurerkennung_std_msgs_UInt8 and
// std_msgs::msg::UInt8

void convertFromBus(std_msgs::msg::UInt8*                      msgPtr,
                    SL_Bus_Spurerkennung_std_msgs_UInt8 const* busPtr) {
  const std::string rosMessageType("std_msgs/msg/UInt8");

  msgPtr->data = busPtr->Data;
}

void convertToBus(SL_Bus_Spurerkennung_std_msgs_UInt8* busPtr,
                  std_msgs::msg::UInt8 const*           msgPtr) {
  const std::string rosMessageType("std_msgs/msg/UInt8");

  busPtr->Data = msgPtr->data;
}
