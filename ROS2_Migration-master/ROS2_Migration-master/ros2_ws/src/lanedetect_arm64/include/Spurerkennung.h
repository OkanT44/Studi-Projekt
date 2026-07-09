//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: Spurerkennung.h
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
#ifndef RTW_HEADER_Spurerkennung_h_
#define RTW_HEADER_Spurerkennung_h_
#include <math.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#ifndef Spurerkennung_COMMON_INCLUDES_
#define Spurerkennung_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "slros_initialize.h"
#endif  // Spurerkennung_COMMON_INCLUDES_

#include "Spurerkennung_types.h"
#include "rtGetInf.h"
#include "rtGetNaN.h"
#include "rt_nonfinite.h"

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm) ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val) ((rtm)->errorStatus = (val))
#endif

// Block signals (default storage)
typedef struct {
  SL_Bus_Spurerkennung_sensor_msgs_Image In1;  // '<S7>/In1'
  SL_Bus_Spurerkennung_sensor_msgs_Image b_varargout_2;
  real_T                                 result_data[300];
  real_T                                 tmp_data[300];
  real_T                                 b_A_data[300];
  real_T                                 Basis_data[285];
  real_T                                 P_data[200];
  real_T                                 Pm_data[200];
  real_T                                 Pr_data[200];
  real_T                                 Pl_data[200];
  real_T                                 r_data[200];
  real_T                                 x_data[200];
  real_T                                 Rasterpunkte_x_data[140];
  real_T                                 Rasterpunkte_y_data[140];
  real_T                                 varargin_2_data[100];
  real_T                                 varargin_3_data[100];
  real_T                                 P_data_m[100];
  real_T                                 tmp_data_c[100];
  real_T                                 b_B_data[100];
  real_T                                 z1_data[100];
  real_T                                 varargin_1_tmp_data[95];
  real_T                                 tmp_data_k[95];
  SL_Bus_Spurerkennung_std_msgs_Float32MultiArray
                                  msg;  // '<S6>/create_Bus_signal'
  real_T                          Suchlinie_x[27];
  real_T                          Suchlinie_y[27];
  real_T                          b_Suchlinie_x[25];
  real_T                          b_Suchlinie_y[25];
  real_T                          b_varargin_1_data[20];
  real_T                          Haltelinie_l_PunkteSuchlinie_da[14];
  real_T                          Haltelinie_r_PunkteSuchlinie_da[14];
  real_T                          Haltelinie_r_Punkte_G_data[14];
  real_T                          r_data_p[14];
  real_T                          b_A_data_c[14];
  boolean_T                       tmp_data_f[100];
  boolean_T                       tmp_data_g[100];
  int8_T                          h_data[95];
  boolean_T                       c_x_data[95];
  int8_T                          ii_data[95];
  int8_T                          e_x_tmp_data[95];
  int8_T                          h_tmp_data[95];
  int8_T                          tmp_data_g1[95];
  int8_T                          Haltelinie_r_Basis_tmp_data[95];
  int8_T                          tmp_data_m[95];
  int8_T                          tmp_data_n[95];
  int8_T                          tmp_data_p[95];
  int8_T                          tmp_data_l[95];
  int8_T                          tmp_data_j[95];
  real_T                          dv0[9];
  real_T                          c_A_data[9];
  real_T                          c[7];
  real_T                          r_data_d[7];
  real_T                          b_B_data_g[7];
  boolean_T                       varargin_1[27];
  boolean_T                       varargin_1_d[25];
  emxArray_boolean_T_Spurerkenn_T db_minval_data;
  emxArray_boolean_T_Spurerkenn_T db_minval_data_l;
  emxArray_boolean_T_Spurerkenn_T db_minval_data_d;
  SL_Bus_Spurerkennung_geometry_msgs_Point
                                            BusAssignment3;  // '<S6>/Bus Assignment3'
  SL_Bus_Spurerkennung_geometry_msgs_Pose2D In1_d;           // '<S22>/In1'
  SL_Bus_Spurerkennung_geometry_msgs_Pose2D b_varargout_2_l;
  real_T                                    starting_line_global_positi[3];
  // '<S6>/calculate_picture_pose_2_global '
  real_T  PolyKoef_h[3];
  real_T  Haltelinie_l_Basis[3];
  real_T  tau_data[3];
  real_T  work[3];
  real_T  vn1[3];
  real_T  vn2[3];
  real_T  starting_line_position[2];  // '<S6>/Top_Spurerkennung'
  real_T  Haltelinie_r_Koeff_Gerade[2];
  real_T  Px_data[2];
  real_T  Py_data[2];
  real_T  tau_data_o[2];
  real_T  work_b[2];
  real_T  vn1_n[2];
  real_T  vn2_b[2];
  int32_T jpvt[3];
  real_T  Hlinie;
  real_T  Slinie;
  real_T  y;  // '<Root>/MATLAB Function'
  real_T  unnamed_idx_0;
  real_T  unnamed_idx_1;
  real_T  km;
  real_T  kr;
  real_T  kl;
  real_T  m;
  real_T  k;
  real_T  cdiff;
  real_T  q_ndbl;
  real_T  q_cdiff;
  real_T  Haltelinie_r_Basis_idx_0;
  real_T  Haltelinie_r_Basis_idx_1;
  real_T  u0;
  real_T  u1;
  real_T  wj;
  real_T  a21;
  real_T  temp2;
  real_T  b_atmp;
  real_T  xnorm;
  real_T  scale;
  real_T  absxk;
  real_T  t;
  real_T  wj_l;
  real_T  Y_tmp;
  real_T  b_atmp_h;
  real_T  xnorm_b;
  real_T  a;
  real_T  Linienstart_x;
  real_T  Linienstart_y;
  real_T  Abstand;
  real_T  b_a;
  real_T  Abstand_tmp;
  real_T  b_a_tmp;
  real_T  Linienstart_x_d;
  real_T  Linienstart_y_e;
  real_T  Abstand_b;
  real_T  b_a_j;
  real_T  Abstand_tmp_f;
  real_T  b_a_tmp_a;
  real_T  Linienstart_x_j;
  real_T  Linienstart_y_j;
  real_T  Abstand_o;
  real_T  b_a_n;
  real_T  c_i;
  real_T  smax;
  real_T  s;
  real_T  Korrektur;
  real_T  xm_tmp;
  real_T  Korrektur_o;
  real_T  xm_tmp_n;
  real_T  Korrektur_m;
  real_T  xm_tmp_c;
  real_T  Korrektur_md;
  real_T  xm_tmp_m;
  real_T  Korrektur_j;
  real_T  xm_tmp_h;
  real_T  temp;
  SL_Bus_Spurerkennung_std_msgs_UInt8 In1_h;              // '<S9>/In1'
  SL_Bus_Spurerkennung_std_msgs_Bool  In1_m;              // '<S8>/In1'
  uint8_T                             ReadImage[102400];  // '<Root>/Read Image'
  int32_T                             Haltelinie_l_PunkteSuchlinie_si[2];
  int32_T                             Haltelinie_r_PunkteSuchlinie_si[2];
  int32_T                             Haltelinie_r_Punkte_G_size[2];
  int32_T                             P_size[2];
  int32_T                             r_size[2];
  int32_T                             db_minval_size[2];
  int32_T                             db_minval_size_p[2];
  int32_T                             db_minval_size_p5[2];
  int32_T                             r_size_a[2];
  int32_T                             r_size_e[2];
  int32_T                             tmp_size[2];
  int32_T                             tmp_size_a[2];
  int32_T                             b_A_size[2];
  int32_T                             jpvt_a[2];
  int32_T                             b_A_size_i[2];
  boolean_T                           tmp_data_lt[7];
  int32_T                             b_k;
  int32_T                             loop_ub;
  int32_T                             offset;
  int32_T                             Y;
  int32_T                             b_j;
  int32_T                             nx;
  int32_T                             idx;
  int32_T                             b_idx;
  int32_T                             c_idx;
  int32_T                             nm1d2;
  int32_T                             b_varargin_1_size;
  int32_T                             tmp_size_o;
  int32_T                             r_size_o;
  int32_T                             tmp_size_i;
  int32_T                             r_size_f;
  int32_T                             tmp_size_iz;
  int32_T                             r_size_ff;
  int32_T                             tmp_size_g;
  int32_T                             r_size_c;
  int32_T                             tmp_size_o3;
  int32_T                             r_size_l;
  int32_T                             varargin_1_tmp_size_idx_0;
  int32_T                             Rasterpunkte_y_size_idx_0;
  int32_T                             loop_ub_tmp;
  int32_T                             loop_ub_tmp_m;
  int32_T                             nm1d2_tmp;
  int32_T                             k_tmp;
  int32_T                             n;
  int32_T                             loop_ub_m;
  int32_T                             loop_ub_c;
  int32_T                             P_size_f;
  int32_T                             tmp_size_p;
  int32_T                             P_size_e;
  int32_T                             rankR;
  int32_T                             minmn;
  int32_T                             maxmn;
  int32_T                             c_i_o;
  int32_T                             rtemp;
  int32_T                             tau_size;
  int32_T                             m_h;
  int32_T                             mn;
  int32_T                             k_l;
  int32_T                             i_i;
  int32_T                             mmi;
  int32_T                             pvt;
  int32_T                             itemp;
  int32_T                             knt;
  int32_T                             b_k_h;
  int32_T                             c_k;
  int32_T                             kend;
  int32_T                             k_m;
  int32_T                             nrows;
  int32_T                             i;
  int32_T                             k_mc;
  int32_T                             loop_ub_h;
  int32_T                             z1_size_idx_0;
  int32_T                             rankR_c;
  int32_T                             minmn_k;
  int32_T                             maxmn_p;
  int32_T                             b_j_p;
  int32_T                             c_i_p;
  int32_T                             tau_size_a;
  int32_T                             m_j;
  int32_T                             mn_e;
  int32_T                             k_o;
  int32_T                             i_i_b;
  int32_T                             mmi_a;
  int32_T                             pvt_g;
  int32_T                             itemp_e;
  int32_T                             ix;
  int32_T                             iy;
  int32_T                             f;
  int32_T                             b_ia;
  int32_T                             jA;
  int32_T                             Phase;
  int32_T                             firstHit;
  int32_T                             dropPoint;
  int32_T                             n_f;
  int32_T                             Phase_h;
  int32_T                             firstHit_e;
  int32_T                             dropPoint_c;
  int32_T                             n_a;
  int32_T                             Phase_d;
  int32_T                             n_af;
  int32_T                             k_p;
  int32_T                             loop_ub_ms;
  int32_T                             newNumel;
  int32_T                             i_o;
  int32_T                             lastv;
  int32_T                             lastc;
  int32_T                             coltop;
  int32_T                             ix_n;
  int32_T                             iac;
  int32_T                             d;
  int32_T                             b_ia_l;
  int32_T                             jy;
  int32_T                             nxin;
  int32_T                             nxout;
  int32_T                             k0;
  int32_T                             k_pe;
  int32_T                             newNumel_p;
  int32_T                             i_f;
  int32_T                             vstride;
  int32_T                             i2;
  int32_T                             iy_i;
  int32_T                             i1;
  int32_T                             j;
  int32_T                             ix_o;
  int32_T                             ix_k;
  int32_T                             k_i;
  int32_T                             i_oc;
  int32_T                             i_m;
  int32_T                             i_c;
  int32_T                             i_fb;
  int32_T                             i_h;
  int32_T                             ix_m;
  int32_T                             iy_a;
  int32_T                             k_k;
  int32_T                             i_p;
  int32_T                             loop_ub_b;
  int32_T                             i0;
  boolean_T                           db_minval_data_c[2];
  boolean_T                           db_minval_data_n[2];
  boolean_T                           db_minval_data_i[2];
  SL_Bus_Spurerkennung_std_msgs_Int16
      BusAssignment3_d;  // '<S16>/Bus Assignment3'
  SL_Bus_Spurerkennung_std_msgs_Int16
                                      BusAssignment1;  // '<S16>/Bus Assignment1'
  int8_T                              a_idx_0;
  int8_T                              b_x_idx_0;
  boolean_T                           b_varargout_1;
  boolean_T                           b_varargout_1_m;
  boolean_T                           b0;
  boolean_T                           t1;
  boolean_T                           t2;
  boolean_T                           b1;
  boolean_T                           t1_j;
  boolean_T                           t2_e;
  boolean_T                           b2;
  boolean_T                           t1_m;
  boolean_T                           t2_m;
  SL_Bus_Spurerkennung_std_msgs_Bool  b_varargout_2_j;
  SL_Bus_Spurerkennung_std_msgs_UInt8 b_varargout_2_f;
} B_Spurerkennung_T;

// Block states (default storage) for system '<Root>'
typedef struct {
  robotics_slros_internal_bl_fv_T obj;              // '<Root>/Read Image'
  robotics_slros_internal_block_T obj_j;            // '<S15>/SourceBlock'
  robotics_slros_internal_block_T obj_f;            // '<S5>/SourceBlock'
  robotics_slros_internal_block_T obj_h;            // '<S4>/SourceBlock'
  robotics_slros_internal_block_T obj_g;            // '<S3>/SourceBlock'
  robotics_slros_internal_blo_f_T obj_d;            // '<S24>/SinkBlock'
  robotics_slros_internal_blo_f_T obj_e;            // '<S23>/SinkBlock'
  robotics_slros_internal_blo_f_T obj_m;            // '<S14>/SinkBlock'
  robotics_slros_internal_blo_f_T obj_fn;           // '<S13>/SinkBlock'
  real_T                          UD_DSTATE;        // '<S1>/UD'
  real_T                          Delay_DSTATE[3];  // '<S6>/Delay'
  real_T                          Delay1_DSTATE;    // '<S6>/Delay1'
  real_T                          sharpCounter;     // '<S6>/Top_Spurerkennung'
  real_T    startingLineCounter;                    // '<S6>/Top_Spurerkennung'
  real_T    stoplineCounter;                        // '<S6>/Top_Spurerkennung'
  int32_T   ReadImage_DIMS1[2];                     // '<Root>/Read Image'
  boolean_T init_not_empty;                         // '<S6>/chooseSuchweite'
  boolean_T init_not_empty_f;                       // '<S6>/choosePolyKeof'
  boolean_T Subsystem1_MODE;                        // '<Root>/Subsystem1'
} DW_Spurerkennung_T;

// Parameters (default storage)
struct P_Spurerkennung_T_ {
  real_T Difference_ICPrevInput;  // Mask Parameter: Difference_ICPrevInput
                                  //  Referenced by: '<S1>/UD'

  SL_Bus_Spurerkennung_sensor_msgs_Image
      Out1_Y0;  // Computed Parameter: Out1_Y0
                //  Referenced by: '<S7>/Out1'

  SL_Bus_Spurerkennung_sensor_msgs_Image
      Constant_Value;  // Computed Parameter: Constant_Value
                       //  Referenced by: '<S3>/Constant'

  SL_Bus_Spurerkennung_std_msgs_Float32MultiArray
      Constant_Value_k;  // Computed Parameter: Constant_Value_k
                         //  Referenced by: '<S10>/Constant'

  SL_Bus_Spurerkennung_geometry_msgs_Point
      Constant_Value_b;  // Computed Parameter: Constant_Value_b
                         //  Referenced by: '<S12>/Constant'

  SL_Bus_Spurerkennung_geometry_msgs_Pose2D
      Out1_Y0_b;  // Computed Parameter: Out1_Y0_b
                  //  Referenced by: '<S22>/Out1'

  SL_Bus_Spurerkennung_geometry_msgs_Pose2D
      Constant_Value_i;  // Computed Parameter: Constant_Value_i
                         //  Referenced by: '<S15>/Constant'

  SL_Bus_Spurerkennung_std_msgs_Bool
      Out1_Y0_b1;  // Computed Parameter: Out1_Y0_b1
                   //  Referenced by: '<S8>/Out1'

  SL_Bus_Spurerkennung_std_msgs_Bool
      Constant_Value_h;  // Computed Parameter: Constant_Value_h
                         //  Referenced by: '<S4>/Constant'

  SL_Bus_Spurerkennung_std_msgs_Int16
      Constant_Value_c;  // Computed Parameter: Constant_Value_c
                         //  Referenced by: '<S11>/Constant'

  SL_Bus_Spurerkennung_std_msgs_UInt8
      Out1_Y0_f;  // Computed Parameter: Out1_Y0_f
                  //  Referenced by: '<S9>/Out1'

  SL_Bus_Spurerkennung_std_msgs_UInt8
      Constant_Value_cm;  // Computed Parameter: Constant_Value_cm
                          //  Referenced by: '<S5>/Constant'

  real_T Delay_InitialCondition;  // Expression: 0
                                  //  Referenced by: '<S6>/Delay'

  real_T Constant_Value_g;  // Expression: 320
                            //  Referenced by: '<S6>/Constant'

  real_T Delay1_InitialCondition;  // Expression: 0
                                   //  Referenced by: '<S6>/Delay1'

  real_T Constant1_Value;  // Expression: 70
                           //  Referenced by: '<S6>/Constant1'

  uint32_T Delay_DelayLength;  // Computed Parameter: Delay_DelayLength
                               //  Referenced by: '<S6>/Delay'

  uint32_T Delay1_DelayLength;  // Computed Parameter: Delay1_DelayLength
                                //  Referenced by: '<S6>/Delay1'
};

// Real-time Model Data Structure
struct tag_RTM_Spurerkennung_T {
  const char_T *errorStatus;
};

// Class declaration for model Spurerkennung
class ros_topModelClass {
  // public data and function members
public:
  // model initialize function
  void initialize();

  // model step function
  void step();

  // model terminate function
  void terminate();

  // Constructor
  ros_topModelClass();

  // Destructor
  ~ros_topModelClass();

  // Block parameters get method
  const P_Spurerkennung_T &getBlockParameters() const {
    return Spurerkennung_P;
  }

  // Block parameters set method
  void setBlockParameters(const P_Spurerkennung_T *pSpurerkennung_P) {
    Spurerkennung_P = *pSpurerkennung_P;
  }

  // Real-Time Model get method
  RT_MODEL_Spurerkennung_T *getRTM();

  // private data and function members
private:
  // Tunable parameters
  static P_Spurerkennung_T Spurerkennung_P;

  // Block signals
  B_Spurerkennung_T Spurerkennung_B;

  // Block states
  DW_Spurerkennung_T Spurerkennung_DW;

  // Real-Time Model
  RT_MODEL_Spurerkennung_T Spurerkennung_M;

  // private member function(s) for subsystem '<Root>'
  void Spurerkennung_emxInit_uint8_T(
      emxArray_uint8_T_Spurerkennun_T **pEmxArray,
      int32_T                           numDimensions);
  void      Spurerkennung_char(const uint8_T varargin_1_data[],
                               const int32_T varargin_1_size[2],
                               char_T        y_data[],
                               int32_T       y_size[2]);
  boolean_T Spurerkennung_strcmp(const char_T  a_data[],
                                 const int32_T a_size[2]);
  void      Spure_emxEnsureCapacity_uint8_T(
           emxArray_uint8_T_Spurerkennun_T *emxArray,
           int32_T                          oldNumel);
  void Spurerkennung_typecast(const emxArray_uint8_T_Spurerkennun_T *x,
                              emxArray_uint8_T_Spurerkennun_T *      y);
  void Spurerkennung_emxFree_uint8_T(
      emxArray_uint8_T_Spurerkennun_T **pEmxArray);
  void Spurerken_ImageReader_readImage(
      const emxArray_uint8_T_Spurerkennun_T *data,
      uint32_T                               width,
      uint32_T                               height,
      emxArray_uint8_T_Spurerkennun_T *      img);
  void Spurerken_ReadImage_decodeImage(
      const robotics_slros_internal_bl_fv_T *obj,
      const emxArray_uint8_T_Spurerkennun_T *data,
      uint32_T                               width,
      uint32_T                               height,
      emxArray_uint8_T_Spurerkennun_T *      image,
      uint8_T *                              errorCode);
  uint8_T Spurerkennung_ReadImage_update(
      robotics_slros_internal_bl_fv_T *obj,
      uint32_T                         busstruct_Height,
      uint32_T                         busstruct_Width,
      const uint8_T                    busstruct_Encoding[128],
      uint32_T                         busstruct_Encoding_SL_Info_Curr,
      const uint8_T                    busstruct_Data[307200],
      uint32_T                         busstruct_Data_SL_Info_CurrentL,
      uint32_T                         busstruct_Data_SL_Info_Received);
  void Spurerkennung_ReadImage_outputs(
      const robotics_slros_internal_bl_fv_T *obj,
      emxArray_uint8_T_Spurerkennun_T *      image);
  void Spurerkennun_ReadImage_stepImpl(
      robotics_slros_internal_bl_fv_T *obj,
      uint32_T                         busstruct_Height,
      uint32_T                         busstruct_Width,
      const uint8_T                    busstruct_Encoding[128],
      uint32_T                         busstruct_Encoding_SL_Info_Curr,
      const uint8_T                    busstruct_Data[307200],
      uint32_T                         busstruct_Data_SL_Info_CurrentL,
      uint32_T                         busstruct_Data_SL_Info_Received,
      emxArray_uint8_T_Spurerkennun_T *varargout_1);
  void Spurerkennung_emxInit_real_T(emxArray_real_T_Spurerkennung_T **pEmxArray,
                                    int32_T numDimensions);
  void Spurer_emxEnsureCapacity_real_T(
      emxArray_real_T_Spurerkennung_T *emxArray,
      int32_T                          oldNumel);
  void      Spurerkennung_polyval(const real_T  p[3],
                                  const real_T  x_data[],
                                  const int32_T x_size[2],
                                  real_T        y_data[],
                                  int32_T       y_size[2]);
  void      Spurerkennung_round(real_T x_data[], int32_T *x_size);
  boolean_T Spurerkennung_any(const emxArray_real_T_Spurerkennung_T *x);
  void      Spurerkennung_nullAssignment(emxArray_real_T_Spurerkennung_T *x,
                                         boolean_T                        idx);
  void      Spurerkennung_emxFree_real_T(
           emxArray_real_T_Spurerkennung_T **pEmxArray);
  void Spurerkennung_emxInit_boolean_T(
      emxArray_boolean_T_Spurerkenn_T **pEmxArray,
      int32_T                           numDimensions);
  void Spu_emxEnsureCapacity_boolean_T(
      emxArray_boolean_T_Spurerkenn_T *emxArray,
      int32_T                          oldNumel);
  void Spurerkennung_emxFree_boolean_T(
      emxArray_boolean_T_Spurerkenn_T **pEmxArray);
  void Spurerkennung_Punkt2_new(
      const emxArray_real_T_Spurerkennung_T *Suchlinie_x,
      const emxArray_real_T_Spurerkennung_T *Suchlinie_y,
      const emxArray_uint8_T_Spurerkennun_T *image,
      real_T *                               X,
      real_T *                               Y);
  boolean_T Spurerkennung_ifWhileCond(const emxArray_boolean_T_Spurerkenn_T *x);
  void      Spurerkennung_any_f(const real_T  x_data[],
                                const int32_T x_size[2],
                                boolean_T     y_data[],
                                int32_T *     y_size);
  void      Spurerkennung_nullAssignment_a(real_T          x_data[],
                                           int32_T         x_size[2],
                                           const boolean_T idx_data[],
                                           const int32_T * idx_size);
  real_T    Spurerkennung_xnrm2(int32_T n, const real_T x_data[], int32_T ix0);
  real_T    Spurerkennung_rt_hypotd_snf(real_T u0, real_T u1);
  void      Spurerkennung_xgeqp3(real_T   A_data[],
                                 int32_T  A_size[2],
                                 real_T   tau_data[],
                                 int32_T *tau_size,
                                 int32_T  jpvt[2]);
  void      Spurerkennung_mldivide(const real_T   A_data[],
                                   const int32_T  A_size[2],
                                   const real_T   B_data[],
                                   const int32_T *B_size,
                                   real_T         Y[2]);
  void      Spurerkennung_power(const real_T   a_data[],
                                const int32_T *a_size,
                                real_T         y_data[],
                                int32_T *      y_size);
  real_T    Spurerkennung_sum(const real_T x_data[], const int32_T *x_size);
  void      Spurerkennung_polyval_c(const real_T                           p[2],
                                    const emxArray_real_T_Spurerkennung_T *x,
                                    emxArray_real_T_Spurerkennung_T *      y);
  int32_T   Spurerkennung_ixamax(int32_T n, const real_T x[3], int32_T ix0);
  void      Spurerkennung_xswap(int32_T n,
                                real_T  x_data[],
                                int32_T ix0,
                                int32_T iy0);
  real_T    Spurerkennung_xzlarfg(int32_T n,
                                  real_T *alpha1,
                                  real_T  x_data[],
                                  int32_T ix0);
  void      Spurerkennung_xzlarf(int32_T m,
                                 int32_T n,
                                 int32_T iv0,
                                 real_T  tau,
                                 real_T  C_data[],
                                 int32_T ic0,
                                 int32_T ldc,
                                 real_T  work[3]);
  void      Spurerkennung_xgeqp3_h(real_T   A_data[],
                                   int32_T  A_size[2],
                                   real_T   tau_data[],
                                   int32_T *tau_size,
                                   int32_T  jpvt[3]);
  void      Spurerkennung_mldivide_p(const real_T   A_data[],
                                     const int32_T  A_size[2],
                                     const real_T   B_data[],
                                     const int32_T *B_size,
                                     real_T         Y[3]);
  void      Spurerkennung_Polynom_new(const real_T  PolyKoef[3],
                                      const real_T  P_data[],
                                      const int32_T P_size[2],
                                      real_T        k,
                                      real_T        PolyKoef1[3],
                                      real_T        PolyKoef2[3]);
  void      Spurerkennung_Suchline_new_bj(real_T x,
                                          real_T y,
                                          real_T m,
                                          real_T k,
                                          real_T X,
                                          real_T Y,
                                          real_T xm[27],
                                          real_T ym[27]);
  void      Spurerkennung_round_dk(real_T x[27]);
  void      Spurerkennung_Punkt2_new_g(const real_T Suchlinie_x[27],
                                       const real_T Suchlinie_y[27],
                                       const emxArray_uint8_T_Spurerkennun_T *image,
                                       real_T *                               X,
                                       real_T *                               Y);
  void      Spurerkennung_Suchline_new_bjk(real_T x,
                                           real_T y,
                                           real_T m,
                                           real_T k,
                                           real_T X,
                                           real_T Y,
                                           real_T xm[25],
                                           real_T ym[25]);
  void      Spurerkennung_round_dkv(real_T x[25]);
  void      Spurerkennung_Punkt2_new_gt(const real_T Suchlinie_x[25],
                                        const real_T Suchlinie_y[25],
                                        const emxArray_uint8_T_Spurerkennun_T *image,
                                        real_T *                               X,
                                        real_T *                               Y);
  void      Spurerkennung_Suchline_new_bjk1(real_T x,
                                            real_T y,
                                            real_T m,
                                            real_T k,
                                            real_T X,
                                            real_T Y,
                                            real_T xm[27],
                                            real_T ym[27]);
  void      Spurerkennung_round_d(emxArray_real_T_Spurerkennung_T *x);
  void      Spurerkennung_Suchline_new_b(real_T x,
                                         real_T y,
                                         real_T m,
                                         real_T k,
                                         real_T Y,
                                         real_T xm[7],
                                         real_T ym[7]);
  void      Spurerkennung_Suchline_new(real_T x,
                                       real_T y,
                                       real_T m,
                                       real_T k,
                                       real_T Y,
                                       real_T xm[7],
                                       real_T ym[7]);
  void      Spurerkennung_Spur123_binary2(real_T  PolyKoef[3],
                                          real_T *Suchweite,
                                          emxArray_uint8_T_Spurerkennun_T *image,
                                          real_T                           p0[3],
                                          real_T *Haltelinie,
                                          real_T *Startline,
                                          real_T  starting_line_position[2]);
  void matlabCodegenHandle_matlabCodeg(robotics_slros_internal_block_T *obj);
  void matlabCodegenHandle_matlabC_fvo(robotics_slros_internal_blo_f_T *obj);
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S6>/Display5' : Unused code path elimination
//  Block '<S6>/Display6' : Unused code path elimination
//  Block '<Root>/Signal Conversion3' : Eliminate redundant signal conversion
//  block

//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'Spurerkennung'
//  '<S1>'   : 'Spurerkennung/Difference'
//  '<S2>'   : 'Spurerkennung/MATLAB Function'
//  '<S3>'   : 'Spurerkennung/Subscribe'
//  '<S4>'   : 'Spurerkennung/Subscribe3'
//  '<S5>'   : 'Spurerkennung/Subscribe5'
//  '<S6>'   : 'Spurerkennung/Subsystem1'
//  '<S7>'   : 'Spurerkennung/Subscribe/Enabled Subsystem'
//  '<S8>'   : 'Spurerkennung/Subscribe3/Enabled Subsystem'
//  '<S9>'   : 'Spurerkennung/Subscribe5/Enabled Subsystem'
//  '<S10>'  : 'Spurerkennung/Subsystem1/Blank Message'
//  '<S11>'  : 'Spurerkennung/Subsystem1/Blank Message1'
//  '<S12>'  : 'Spurerkennung/Subsystem1/Blank Message2'
//  '<S13>'  : 'Spurerkennung/Subsystem1/Publish'
//  '<S14>'  : 'Spurerkennung/Subsystem1/Publish1'
//  '<S15>'  : 'Spurerkennung/Subsystem1/Subscribe2'
//  '<S16>'  : 'Spurerkennung/Subsystem1/Subsystem1'
//  '<S17>'  : 'Spurerkennung/Subsystem1/Top_Spurerkennung'
//  '<S18>'  : 'Spurerkennung/Subsystem1/calculate_picture_pose_2_global '
//  '<S19>'  : 'Spurerkennung/Subsystem1/choosePolyKeof'
//  '<S20>'  : 'Spurerkennung/Subsystem1/chooseSuchweite'
//  '<S21>'  : 'Spurerkennung/Subsystem1/create_Bus_signal'
//  '<S22>'  : 'Spurerkennung/Subsystem1/Subscribe2/Enabled Subsystem'
//  '<S23>'  : 'Spurerkennung/Subsystem1/Subsystem1/Publish1'
//  '<S24>'  : 'Spurerkennung/Subsystem1/Subsystem1/Publish3'

#endif  // RTW_HEADER_Spurerkennung_h_

//
// File trailer for generated code.
//
// [EOF]
//
