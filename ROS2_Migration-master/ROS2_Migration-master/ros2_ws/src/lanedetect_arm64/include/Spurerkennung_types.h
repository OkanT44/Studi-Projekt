//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: Spurerkennung_types.h
//
// Code generated for Simulink model 'Spurerkennung'.
//
// Model version                  : 1.768
// Simulink Coder version         : 9.1 (R2019a) 23-Nov-2018
// C/C++ source code generated on : Fri Feb  4 18:44:24 2022
//
// Target selection: ert.tlc
// Embedded hardware selection: ARM Compatible->ARM 64-bit (LP64)
// Code generation objective: Execution efficiency
// Validation result: Not run
//
#ifndef RTW_HEADER_Spurerkennung_types_h_
#define RTW_HEADER_Spurerkennung_types_h_
#include "rtwtypes.h"
#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_ROSVariableLengthArrayInfo_
#define DEFINED_TYPEDEF_FOR_SL_Bus_ROSVariableLengthArrayInfo_

typedef struct {
  uint32_T CurrentLength;
  uint32_T ReceivedLength;
} SL_Bus_ROSVariableLengthArrayInfo;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_ros_time_Time_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_ros_time_Time_

// MsgType=ros_time/Time
typedef struct {
  real_T Sec;
  real_T Nsec;
} SL_Bus_Spurerkennung_ros_time_Time;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Header_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Header_

// MsgType=std_msgs/Header
typedef struct {
  uint32_T Seq;

  // PrimitiveROSType=string:IsVarLen=1:VarLenCategory=data:VarLenElem=FrameId_SL_Info:TruncateAction=warn
  uint8_T FrameId[4];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=FrameId
  SL_Bus_ROSVariableLengthArrayInfo FrameId_SL_Info;

  // MsgType=ros_time/Time
  SL_Bus_Spurerkennung_ros_time_Time Stamp;
} SL_Bus_Spurerkennung_std_msgs_Header;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_sensor_msgs_Image_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_sensor_msgs_Image_

// MsgType=sensor_msgs/Image
typedef struct {
  uint32_T Height;
  uint32_T Width;

  // PrimitiveROSType=string:IsVarLen=1:VarLenCategory=data:VarLenElem=Encoding_SL_Info:TruncateAction=warn
  uint8_T Encoding[128];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=Encoding
  SL_Bus_ROSVariableLengthArrayInfo Encoding_SL_Info;
  uint8_T                           IsBigendian;
  uint32_T                          Step;

  // IsVarLen=1:VarLenCategory=data:VarLenElem=Data_SL_Info:TruncateAction=warn
  uint8_T Data[307200];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=Data
  SL_Bus_ROSVariableLengthArrayInfo Data_SL_Info;

  // MsgType=std_msgs/Header
  SL_Bus_Spurerkennung_std_msgs_Header Header;
} SL_Bus_Spurerkennung_sensor_msgs_Image;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Bool_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Bool_

// MsgType=std_msgs/Bool
typedef struct {
  boolean_T Data;
} SL_Bus_Spurerkennung_std_msgs_Bool;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_UInt8_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_UInt8_

// MsgType=std_msgs/UInt8
typedef struct {
  uint8_T Data;
} SL_Bus_Spurerkennung_std_msgs_UInt8;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension_

// MsgType=std_msgs/MultiArrayDimension
typedef struct {
  // PrimitiveROSType=string:IsVarLen=1:VarLenCategory=data:VarLenElem=Label_SL_Info:TruncateAction=warn
  uint8_T Label[4];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=Label
  SL_Bus_ROSVariableLengthArrayInfo Label_SL_Info;
  uint32_T                          Size;
  uint32_T                          Stride;
} SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout_

// MsgType=std_msgs/MultiArrayLayout
typedef struct {
  uint32_T DataOffset;

  // MsgType=std_msgs/MultiArrayDimension:IsVarLen=1:VarLenCategory=data:VarLenElem=Dim_SL_Info:TruncateAction=warn
  SL_Bus_Spurerkennung_std_msgs_MultiArrayDimension Dim[16];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=Dim
  SL_Bus_ROSVariableLengthArrayInfo Dim_SL_Info;
} SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Float32MultiArray_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Float32MultiArray_

// MsgType=std_msgs/Float32MultiArray
typedef struct {
  // IsVarLen=1:VarLenCategory=data:VarLenElem=Data_SL_Info:TruncateAction=warn
  real32_T Data[3];

  // IsVarLen=1:VarLenCategory=length:VarLenElem=Data
  SL_Bus_ROSVariableLengthArrayInfo Data_SL_Info;

  // MsgType=std_msgs/MultiArrayLayout
  SL_Bus_Spurerkennung_std_msgs_MultiArrayLayout Layout;
} SL_Bus_Spurerkennung_std_msgs_Float32MultiArray;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Int16_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_std_msgs_Int16_

// MsgType=std_msgs/Int16
typedef struct {
  int16_T Data;
} SL_Bus_Spurerkennung_std_msgs_Int16;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_geometry_msgs_Point_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_geometry_msgs_Point_

// MsgType=geometry_msgs/Point
typedef struct {
  real_T X;
  real_T Y;
  real_T Z;
} SL_Bus_Spurerkennung_geometry_msgs_Point;

#endif

#ifndef DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_geometry_msgs_Pose2D_
#define DEFINED_TYPEDEF_FOR_SL_Bus_Spurerkennung_geometry_msgs_Pose2D_

// MsgType=geometry_msgs/Pose2D
typedef struct {
  real_T X;
  real_T Y;
  real_T Theta;
} SL_Bus_Spurerkennung_geometry_msgs_Pose2D;

#endif

#ifndef typedef_robotics_slros_internal_block_T
#define typedef_robotics_slros_internal_block_T

typedef struct {
  boolean_T matlabCodegenIsDeleted;
  int32_T   isInitialized;
  boolean_T isSetupComplete;
} robotics_slros_internal_block_T;

#endif  // typedef_robotics_slros_internal_block_T

#ifndef typedef_robotics_slros_internal_blo_f_T
#define typedef_robotics_slros_internal_blo_f_T

typedef struct {
  boolean_T matlabCodegenIsDeleted;
  int32_T   isInitialized;
  boolean_T isSetupComplete;
} robotics_slros_internal_blo_f_T;

#endif  // typedef_robotics_slros_internal_blo_f_T

// Custom Type definition for MATLAB Function: '<S6>/Top_Spurerkennung'
#ifndef struct_tag_skA4KFEZ4HPkJJBOYCrevdH
#define struct_tag_skA4KFEZ4HPkJJBOYCrevdH

struct tag_skA4KFEZ4HPkJJBOYCrevdH {
  uint32_T SafeEq;
  uint32_T Absolute;
  uint32_T NaNBias;
  uint32_T NaNWithFinite;
  uint32_T FiniteWithNaN;
  uint32_T NaNWithNaN;
};

#endif  // struct_tag_skA4KFEZ4HPkJJBOYCrevdH

#ifndef typedef_skA4KFEZ4HPkJJBOYCrevdH_Spure_T
#define typedef_skA4KFEZ4HPkJJBOYCrevdH_Spure_T

typedef struct tag_skA4KFEZ4HPkJJBOYCrevdH skA4KFEZ4HPkJJBOYCrevdH_Spure_T;

#endif  // typedef_skA4KFEZ4HPkJJBOYCrevdH_Spure_T

#ifndef struct_emxArray_uint8_T
#define struct_emxArray_uint8_T

struct emxArray_uint8_T {
  uint8_T * data;
  int32_T * size;
  int32_T   allocatedSize;
  int32_T   numDimensions;
  boolean_T canFreeData;
};

#endif  // struct_emxArray_uint8_T

#ifndef typedef_emxArray_uint8_T_Spurerkennun_T
#define typedef_emxArray_uint8_T_Spurerkennun_T

typedef struct emxArray_uint8_T emxArray_uint8_T_Spurerkennun_T;

#endif  // typedef_emxArray_uint8_T_Spurerkennun_T

#ifndef struct_emxArray_real_T
#define struct_emxArray_real_T

struct emxArray_real_T {
  real_T *  data;
  int32_T * size;
  int32_T   allocatedSize;
  int32_T   numDimensions;
  boolean_T canFreeData;
};

#endif  // struct_emxArray_real_T

#ifndef typedef_emxArray_real_T_Spurerkennung_T
#define typedef_emxArray_real_T_Spurerkennung_T

typedef struct emxArray_real_T emxArray_real_T_Spurerkennung_T;

#endif  // typedef_emxArray_real_T_Spurerkennung_T

#ifndef struct_emxArray_boolean_T
#define struct_emxArray_boolean_T

struct emxArray_boolean_T {
  boolean_T *data;
  int32_T *  size;
  int32_T    allocatedSize;
  int32_T    numDimensions;
  boolean_T  canFreeData;
};

#endif  // struct_emxArray_boolean_T

#ifndef typedef_emxArray_boolean_T_Spurerkenn_T
#define typedef_emxArray_boolean_T_Spurerkenn_T

typedef struct emxArray_boolean_T emxArray_boolean_T_Spurerkenn_T;

#endif  // typedef_emxArray_boolean_T_Spurerkenn_T

#ifndef struct_tag_sV6j7BuVGbkPb92Km7QX3MF
#define struct_tag_sV6j7BuVGbkPb92Km7QX3MF

struct tag_sV6j7BuVGbkPb92Km7QX3MF {
  char_T    Name[5];
  char_T    DataType[5];
  real_T    NumChannels;
  real_T    ChannelOrder;
  boolean_T HasAlpha;
  boolean_T IsBayer;
};

#endif  // struct_tag_sV6j7BuVGbkPb92Km7QX3MF

#ifndef typedef_sV6j7BuVGbkPb92Km7QX3MF_Spure_T
#define typedef_sV6j7BuVGbkPb92Km7QX3MF_Spure_T

typedef struct tag_sV6j7BuVGbkPb92Km7QX3MF sV6j7BuVGbkPb92Km7QX3MF_Spure_T;

#endif  // typedef_sV6j7BuVGbkPb92Km7QX3MF_Spure_T

#ifndef typedef_c_cell_wrap_Spurerkennung_T
#define typedef_c_cell_wrap_Spurerkennung_T

typedef struct {
  uint32_T f1[8];
} c_cell_wrap_Spurerkennung_T;

#endif  // typedef_c_cell_wrap_Spurerkennung_T

// Custom Type definition for MATLAB Function: '<S6>/Top_Spurerkennung'
#ifndef struct_tag_sJCxfmxS8gBOONUZjbjUd9E
#define struct_tag_sJCxfmxS8gBOONUZjbjUd9E

struct tag_sJCxfmxS8gBOONUZjbjUd9E {
  boolean_T CaseSensitivity;
  boolean_T StructExpand;
  char_T    PartialMatching[6];
  boolean_T IgnoreNulls;
};

#endif  // struct_tag_sJCxfmxS8gBOONUZjbjUd9E

#ifndef typedef_sJCxfmxS8gBOONUZjbjUd9E_Spure_T
#define typedef_sJCxfmxS8gBOONUZjbjUd9E_Spure_T

typedef struct tag_sJCxfmxS8gBOONUZjbjUd9E sJCxfmxS8gBOONUZjbjUd9E_Spure_T;

#endif  // typedef_sJCxfmxS8gBOONUZjbjUd9E_Spure_T

#ifndef typedef_robotics_slros_internal_bl_fv_T
#define typedef_robotics_slros_internal_bl_fv_T

typedef struct {
  int32_T                     isInitialized;
  c_cell_wrap_Spurerkennung_T inputVarSize;
  uint8_T                     Image[102400];
  uint32_T                    ImageSize[2];
} robotics_slros_internal_bl_fv_T;

#endif  // typedef_robotics_slros_internal_bl_fv_T

// Parameters (default storage)
typedef struct P_Spurerkennung_T_ P_Spurerkennung_T;

// Forward declaration for rtModel
typedef struct tag_RTM_Spurerkennung_T RT_MODEL_Spurerkennung_T;

#endif  // RTW_HEADER_Spurerkennung_types_h_

//
// File trailer for generated code.
//
// [EOF]
//
