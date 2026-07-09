//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: Spurerkennung.cpp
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
#include "Spurerkennung.h"
#include "Spurerkennung_private.h"

void ros_topModelClass::Spurerkennung_emxInit_uint8_T(
    emxArray_uint8_T_Spurerkennun_T **pEmxArray,
    int32_T                           numDimensions) {
  emxArray_uint8_T_Spurerkennun_T *emxArray;
  int32_T                          i;
  *pEmxArray = (emxArray_uint8_T_Spurerkennun_T *)malloc(
      sizeof(emxArray_uint8_T_Spurerkennun_T));
  emxArray                = *pEmxArray;
  emxArray->data          = (uint8_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size          = (int32_T *)malloc(sizeof(int32_T) * numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData   = true;
  for (i = 0; i < numDimensions; i++) {
    emxArray->size[i] = 0;
  }
}

void ros_topModelClass::Spurerkennung_char(const uint8_T varargin_1_data[],
                                           const int32_T varargin_1_size[2],
                                           char_T        y_data[],
                                           int32_T       y_size[2]) {
  int32_T loop_ub;
  int32_T i;
  y_size[0] = 1;
  y_size[1] = varargin_1_size[1];
  loop_ub   = varargin_1_size[1] - 1;
  for (i = 0; i <= loop_ub; i++) {
    y_data[i] = static_cast<int8_T>(varargin_1_data[i]);
  }
}

boolean_T ros_topModelClass::Spurerkennung_strcmp(const char_T  a_data[],
                                                  const int32_T a_size[2]) {
  boolean_T           b_bool;
  int32_T             b_kstr;
  char_T              b[5];
  static const char_T tmp[5] = {'m', 'o', 'n', 'o', '8'};

  static const char_T tmp_0[128] = {
      '\x00', '\x01', '\x02', '\x03', '\x04', '\x05', '\x06', '\x07', '\x08',
      '\x09', '\x0a', '\x0b', '\x0c', '\x0d', '\x0e', '\x0f', '\x10', '\x11',
      '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18', '\x19', '\x1a',
      '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ',    '!',    '\"',   '#',
      '$',    '%',    '&',    '\'',   '(',    ')',    '*',    '+',    ',',
      '-',    '.',    '/',    '0',    '1',    '2',    '3',    '4',    '5',
      '6',    '7',    '8',    '9',    ':',    ';',    '<',    '=',    '>',
      '?',    '@',    'a',    'b',    'c',    'd',    'e',    'f',    'g',
      'h',    'i',    'j',    'k',    'l',    'm',    'n',    'o',    'p',
      'q',    'r',    's',    't',    'u',    'v',    'w',    'x',    'y',
      'z',    '[',    '\\',   ']',    '^',    '_',    '`',    'a',    'b',
      'c',    'd',    'e',    'f',    'g',    'h',    'i',    'j',    'k',
      'l',    'm',    'n',    'o',    'p',    'q',    'r',    's',    't',
      'u',    'v',    'w',    'x',    'y',    'z',    '{',    '|',    '}',
      '~',    '\x7f'};

  int32_T exitg1;
  for (b_kstr = 0; b_kstr < 5; b_kstr++) {
    b[b_kstr] = tmp[b_kstr];
  }

  b_bool = false;
  if (a_size[1] == 5) {
    b_kstr = 0;
    do {
      exitg1 = 0;
      if (b_kstr < 5) {
        if (tmp_0[static_cast<uint8_T>(a_data[b_kstr]) & 127] !=
            tmp_0[static_cast<int32_T>(b[b_kstr])]) {
          exitg1 = 1;
        } else {
          b_kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }

  return b_bool;
}

void ros_topModelClass::Spure_emxEnsureCapacity_uint8_T(
    emxArray_uint8_T_Spurerkennun_T *emxArray,
    int32_T                          oldNumel) {
  int32_T newNumel;
  int32_T i;
  void   *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  newNumel = 1;
  for (i = 0; i < emxArray->numDimensions; i++) {
    newNumel *= emxArray->size[i];
  }

  if (newNumel > emxArray->allocatedSize) {
    i = emxArray->allocatedSize;
    if (i < 16) {
      i = 16;
    }

    while (i < newNumel) {
      if (i > 1073741823) {
        i = MAX_int32_T;
      } else {
        i <<= 1;
      }
    }

    newData = calloc((uint32_T)i, sizeof(uint8_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(uint8_T) * oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data          = (uint8_T *)newData;
    emxArray->allocatedSize = i;
    emxArray->canFreeData   = true;
  }
}

void ros_topModelClass::Spurerkennung_typecast(
    const emxArray_uint8_T_Spurerkennun_T *x,
    emxArray_uint8_T_Spurerkennun_T       *y) {
  int32_T tmp;
  tmp        = y->size[0];
  y->size[0] = x->size[0];
  Spure_emxEnsureCapacity_uint8_T(y, tmp);
  memcpy((void *)&y->data[0],
         (void *)&x->data[0],
         (uint32_T)((size_t)x->size[0] * sizeof(uint8_T)));
}

void ros_topModelClass::Spurerkennung_emxFree_uint8_T(
    emxArray_uint8_T_Spurerkennun_T **pEmxArray) {
  if (*pEmxArray != (emxArray_uint8_T_Spurerkennun_T *)NULL) {
    if ((*pEmxArray)->data != (uint8_T *)NULL && (*pEmxArray)->canFreeData) {
      free((*pEmxArray)->data);
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_uint8_T_Spurerkennun_T *)NULL;
  }
}

void ros_topModelClass::Spurerken_ImageReader_readImage(
    const emxArray_uint8_T_Spurerkennun_T *data,
    uint32_T                               width,
    uint32_T                               height,
    emxArray_uint8_T_Spurerkennun_T       *img) {
  emxArray_uint8_T_Spurerkennun_T *data_0;
  emxArray_uint8_T_Spurerkennun_T *tmp;
  int32_T                          i;
  int32_T                          i_0;
  int32_T                          width_idx_0;
  int32_T                          width_idx_1;
  if (data->size[0] == 0) {
    Spurerkennung_emxInit_uint8_T(&tmp, 1);
    Spurerkennung_typecast(data, tmp);
    Spurerkennung_emxFree_uint8_T(&tmp);
    img->size[0] = 0;
    img->size[1] = 1;
  } else {
    Spurerkennung_emxInit_uint8_T(&data_0, 1);
    Spurerkennung_typecast(data, data_0);
    width_idx_0  = static_cast<int32_T>(width);
    width_idx_1  = static_cast<int32_T>(height);
    i_0          = img->size[0] * img->size[1];
    img->size[0] = width_idx_1;
    img->size[1] = width_idx_0;
    Spure_emxEnsureCapacity_uint8_T(img, i_0);
    for (i_0 = 0; i_0 < width_idx_0; i_0++) {
      for (i = 0; i < width_idx_1; i++) {
        img->data[i + img->size[0] * i_0] = data_0->data[width_idx_0 * i + i_0];
      }
    }

    Spurerkennung_emxFree_uint8_T(&data_0);
  }
}

void ros_topModelClass::Spurerken_ReadImage_decodeImage(
    const robotics_slros_internal_bl_fv_T *obj,
    const emxArray_uint8_T_Spurerkennun_T *data,
    uint32_T                               width,
    uint32_T                               height,
    emxArray_uint8_T_Spurerkennun_T       *image,
    uint8_T                               *errorCode) {
  int32_T i;
  if (height > 320U || width > 320U) {
    *errorCode     = 2U;
    i              = image->size[0] * image->size[1];
    image->size[0] = 320;
    image->size[1] = 320;
    Spure_emxEnsureCapacity_uint8_T(image, i);
    for (i = 0; i < 102400; i++) {
      image->data[i] = obj->Image[i];
    }
  } else {
    Spurerken_ImageReader_readImage(data, width, height, image);
    *errorCode = 0U;
  }
}

uint8_T ros_topModelClass::Spurerkennung_ReadImage_update(
    robotics_slros_internal_bl_fv_T *obj,
    uint32_T                         busstruct_Height,
    uint32_T                         busstruct_Width,
    const uint8_T                    busstruct_Encoding[128],
    uint32_T                         busstruct_Encoding_SL_Info_Curr,
    const uint8_T                    busstruct_Data[307200],
    uint32_T                         busstruct_Data_SL_Info_CurrentL,
    uint32_T                         busstruct_Data_SL_Info_Received) {
  uint8_T                          errorCode;
  emxArray_uint8_T_Spurerkennun_T *rawImage;
  int32_T                          c;
  emxArray_uint8_T_Spurerkennun_T *busstruct_Data_0;
  uint8_T                          busstruct_Encoding_data[128];
  char_T                           tmp_data[128];
  int32_T                          i;
  int32_T                          loop_ub;
  int32_T                          busstruct_Encoding_size[2];
  int32_T                          tmp_size[2];
  int32_T                          i_0;
  if (busstruct_Data_SL_Info_CurrentL < busstruct_Data_SL_Info_Received) {
    errorCode = 3U;
  } else {
    if (1U > busstruct_Encoding_SL_Info_Curr) {
      c = -1;
    } else {
      c = static_cast<int32_T>(busstruct_Encoding_SL_Info_Curr) - 1;
    }

    busstruct_Encoding_size[0] = 1;
    busstruct_Encoding_size[1] = c + 1;
    if (0 <= c) {
      memcpy(&busstruct_Encoding_data[0],
             &busstruct_Encoding[0],
             (c + 1) * sizeof(uint8_T));
    }

    Spurerkennung_char(
        busstruct_Encoding_data, busstruct_Encoding_size, tmp_data, tmp_size);
    if (!Spurerkennung_strcmp(tmp_data, tmp_size)) {
      errorCode = 1U;
    } else {
      if (1U > busstruct_Data_SL_Info_CurrentL) {
        c = -1;
      } else {
        c = static_cast<int32_T>(busstruct_Data_SL_Info_CurrentL) - 1;
      }

      Spurerkennung_emxInit_uint8_T(&busstruct_Data_0, 1);
      i_0                       = busstruct_Data_0->size[0];
      busstruct_Data_0->size[0] = c + 1;
      Spure_emxEnsureCapacity_uint8_T(busstruct_Data_0, i_0);
      for (i_0 = 0; i_0 <= c; i_0++) {
        busstruct_Data_0->data[i_0] = busstruct_Data[i_0];
      }

      Spurerkennung_emxInit_uint8_T(&rawImage, 2);
      Spurerken_ReadImage_decodeImage(obj,
                                      busstruct_Data_0,
                                      busstruct_Width,
                                      busstruct_Height,
                                      rawImage,
                                      &errorCode);
      Spurerkennung_emxFree_uint8_T(&busstruct_Data_0);
      if (errorCode == 0) {
        for (i_0 = 0; i_0 < 102400; i_0++) {
          obj->Image[i_0] = 0U;
        }

        c = rawImage->size[1];
        for (i_0 = 0; i_0 < c; i_0++) {
          loop_ub = rawImage->size[0];
          for (i = 0; i < loop_ub; i++) {
            obj->Image[i + 320 * i_0] =
                rawImage->data[rawImage->size[0] * i_0 + i];
          }
        }

        i_0 = rawImage->size[0];
        if (i_0 < 0) {
          i_0 = 0;
        }

        i = rawImage->size[1];
        if (i < 0) {
          i = 0;
        }

        obj->ImageSize[0] = static_cast<uint32_T>(i_0);
        obj->ImageSize[1] = static_cast<uint32_T>(i);
      }

      Spurerkennung_emxFree_uint8_T(&rawImage);
    }
  }

  return errorCode;
}

void ros_topModelClass::Spurerkennung_ReadImage_outputs(
    const robotics_slros_internal_bl_fv_T *obj,
    emxArray_uint8_T_Spurerkennun_T       *image) {
  int32_T c;
  int32_T e;
  int32_T i;
  int32_T i_0;
  if (1U > obj->ImageSize[0]) {
    c = -1;
  } else {
    c = static_cast<int32_T>(obj->ImageSize[0]) - 1;
  }

  if (1U > obj->ImageSize[1]) {
    e = -1;
  } else {
    e = static_cast<int32_T>(obj->ImageSize[1]) - 1;
  }

  i_0            = image->size[0] * image->size[1];
  image->size[0] = c + 1;
  image->size[1] = e + 1;
  Spure_emxEnsureCapacity_uint8_T(image, i_0);
  for (i_0 = 0; i_0 <= e; i_0++) {
    for (i = 0; i <= c; i++) {
      image->data[i + image->size[0] * i_0] = obj->Image[320 * i_0 + i];
    }
  }
}

void ros_topModelClass::Spurerkennun_ReadImage_stepImpl(
    robotics_slros_internal_bl_fv_T *obj,
    uint32_T                         busstruct_Height,
    uint32_T                         busstruct_Width,
    const uint8_T                    busstruct_Encoding[128],
    uint32_T                         busstruct_Encoding_SL_Info_Curr,
    const uint8_T                    busstruct_Data[307200],
    uint32_T                         busstruct_Data_SL_Info_CurrentL,
    uint32_T                         busstruct_Data_SL_Info_Received,
    emxArray_uint8_T_Spurerkennun_T *varargout_1) {
  Spurerkennung_ReadImage_update(obj,
                                 busstruct_Height,
                                 busstruct_Width,
                                 busstruct_Encoding,
                                 busstruct_Encoding_SL_Info_Curr,
                                 busstruct_Data,
                                 busstruct_Data_SL_Info_CurrentL,
                                 busstruct_Data_SL_Info_Received);
  Spurerkennung_ReadImage_outputs(obj, varargout_1);
}

void ros_topModelClass::Spurerkennung_emxInit_real_T(
    emxArray_real_T_Spurerkennung_T **pEmxArray,
    int32_T                           numDimensions) {
  emxArray_real_T_Spurerkennung_T *emxArray;
  int32_T                          i;
  *pEmxArray = (emxArray_real_T_Spurerkennung_T *)malloc(
      sizeof(emxArray_real_T_Spurerkennung_T));
  emxArray                = *pEmxArray;
  emxArray->data          = (real_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size          = (int32_T *)malloc(sizeof(int32_T) * numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData   = true;
  for (i = 0; i < numDimensions; i++) {
    emxArray->size[i] = 0;
  }
}

void ros_topModelClass::Spurer_emxEnsureCapacity_real_T(
    emxArray_real_T_Spurerkennung_T *emxArray,
    int32_T                          oldNumel) {
  void *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  Spurerkennung_B.newNumel_p = 1;
  for (Spurerkennung_B.i_f = 0; Spurerkennung_B.i_f < emxArray->numDimensions;
       Spurerkennung_B.i_f++) {
    Spurerkennung_B.newNumel_p *= emxArray->size[Spurerkennung_B.i_f];
  }

  if (Spurerkennung_B.newNumel_p > emxArray->allocatedSize) {
    Spurerkennung_B.i_f = emxArray->allocatedSize;
    if (Spurerkennung_B.i_f < 16) {
      Spurerkennung_B.i_f = 16;
    }

    while (Spurerkennung_B.i_f < Spurerkennung_B.newNumel_p) {
      if (Spurerkennung_B.i_f > 1073741823) {
        Spurerkennung_B.i_f = MAX_int32_T;
      } else {
        Spurerkennung_B.i_f <<= 1;
      }
    }

    newData = calloc((uint32_T)Spurerkennung_B.i_f, sizeof(real_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(real_T) * oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data          = (real_T *)newData;
    emxArray->allocatedSize = Spurerkennung_B.i_f;
    emxArray->canFreeData   = true;
  }
}

real_T rt_roundd_snf(real_T u) {
  real_T y;
  if (fabs(u) < 4.503599627370496E+15) {
    if (u >= 0.5) {
      y = floor(u + 0.5);
    } else if (u > -0.5) {
      y = u * 0.0;
    } else {
      y = ceil(u - 0.5);
    }
  } else {
    y = u;
  }

  return y;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_polyval(const real_T  p[3],
                                              const real_T  x_data[],
                                              const int32_T x_size[2],
                                              real_T        y_data[],
                                              int32_T       y_size[2]) {
  int32_T i;
  int32_T loop_ub;
  y_size[0] = 1;
  y_size[1] = static_cast<int8_T>(x_size[1]);
  if (y_size[1] != 0) {
    loop_ub = y_size[1];
    for (i = 0; i < loop_ub; i++) {
      y_data[i] = p[0];
    }

    loop_ub = x_size[0] * x_size[1] - 1;
    for (i = 0; i <= loop_ub; i++) {
      y_data[i] = x_data[i] * y_data[i] + p[1];
    }

    y_size[0] = 1;
    y_size[1] = x_size[1];
    for (i = 0; i <= loop_ub; i++) {
      y_data[i] = x_data[i] * y_data[i] + p[2];
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_round(real_T x_data[], int32_T *x_size) {
  int32_T k;
  for (k = 0; k < *x_size; k++) {
    x_data[k] = rt_roundd_snf(x_data[k]);
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
boolean_T ros_topModelClass::Spurerkennung_any(
    const emxArray_real_T_Spurerkennung_T *x) {
  boolean_T y;
  int32_T   ix;
  boolean_T exitg1;
  y      = false;
  ix     = 0;
  exitg1 = false;
  while (!exitg1 && ix + 1 <= x->size[1]) {
    if (x->data[ix] == 0.0 || rtIsNaN(x->data[ix])) {
      ix++;
    } else {
      y      = true;
      exitg1 = true;
    }
  }

  return y;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_nullAssignment(
    emxArray_real_T_Spurerkennung_T *x,
    boolean_T                        idx) {
  Spurerkennung_B.nxin  = x->size[1];
  Spurerkennung_B.nxout = x->size[1] - idx;
  Spurerkennung_B.k0    = -1;
  Spurerkennung_B.k_pe  = 0;
  while (Spurerkennung_B.k_pe <= Spurerkennung_B.nxin - 1) {
    if (Spurerkennung_B.k_pe + 1 > 1 || !idx) {
      Spurerkennung_B.k0++;
      x->data[Spurerkennung_B.k0] = x->data[Spurerkennung_B.k_pe];
    }

    Spurerkennung_B.k_pe++;
  }

  Spurerkennung_B.nxin = x->size[0] * x->size[1];
  if (1 > Spurerkennung_B.nxout) {
    x->size[1] = 0;
  } else {
    x->size[1] = Spurerkennung_B.nxout;
  }

  Spurer_emxEnsureCapacity_real_T(x, Spurerkennung_B.nxin);
}

void ros_topModelClass::Spurerkennung_emxFree_real_T(
    emxArray_real_T_Spurerkennung_T **pEmxArray) {
  if (*pEmxArray != (emxArray_real_T_Spurerkennung_T *)NULL) {
    if ((*pEmxArray)->data != (real_T *)NULL && (*pEmxArray)->canFreeData) {
      free((*pEmxArray)->data);
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_real_T_Spurerkennung_T *)NULL;
  }
}

void ros_topModelClass::Spurerkennung_emxInit_boolean_T(
    emxArray_boolean_T_Spurerkenn_T **pEmxArray,
    int32_T                           numDimensions) {
  emxArray_boolean_T_Spurerkenn_T *emxArray;
  *pEmxArray = (emxArray_boolean_T_Spurerkenn_T *)malloc(
      sizeof(emxArray_boolean_T_Spurerkenn_T));
  emxArray                = *pEmxArray;
  emxArray->data          = (boolean_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size          = (int32_T *)malloc(sizeof(int32_T) * numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData   = true;
  for (Spurerkennung_B.i_p = 0; Spurerkennung_B.i_p < numDimensions;
       Spurerkennung_B.i_p++) {
    emxArray->size[Spurerkennung_B.i_p] = 0;
  }
}

void ros_topModelClass::Spu_emxEnsureCapacity_boolean_T(
    emxArray_boolean_T_Spurerkenn_T *emxArray,
    int32_T                          oldNumel) {
  void *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  Spurerkennung_B.newNumel = 1;
  for (Spurerkennung_B.i_o = 0; Spurerkennung_B.i_o < emxArray->numDimensions;
       Spurerkennung_B.i_o++) {
    Spurerkennung_B.newNumel *= emxArray->size[Spurerkennung_B.i_o];
  }

  if (Spurerkennung_B.newNumel > emxArray->allocatedSize) {
    Spurerkennung_B.i_o = emxArray->allocatedSize;
    if (Spurerkennung_B.i_o < 16) {
      Spurerkennung_B.i_o = 16;
    }

    while (Spurerkennung_B.i_o < Spurerkennung_B.newNumel) {
      if (Spurerkennung_B.i_o > 1073741823) {
        Spurerkennung_B.i_o = MAX_int32_T;
      } else {
        Spurerkennung_B.i_o <<= 1;
      }
    }

    newData = calloc((uint32_T)Spurerkennung_B.i_o, sizeof(boolean_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(boolean_T) * oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data          = (boolean_T *)newData;
    emxArray->allocatedSize = Spurerkennung_B.i_o;
    emxArray->canFreeData   = true;
  }
}

void ros_topModelClass::Spurerkennung_emxFree_boolean_T(
    emxArray_boolean_T_Spurerkenn_T **pEmxArray) {
  if (*pEmxArray != (emxArray_boolean_T_Spurerkenn_T *)NULL) {
    if ((*pEmxArray)->data != (boolean_T *)NULL && (*pEmxArray)->canFreeData) {
      free((*pEmxArray)->data);
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_boolean_T_Spurerkenn_T *)NULL;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Punkt2_new(
    const emxArray_real_T_Spurerkennung_T *Suchlinie_x,
    const emxArray_real_T_Spurerkennung_T *Suchlinie_y,
    const emxArray_uint8_T_Spurerkennun_T *image,
    real_T                                *X,
    real_T                                *Y) {
  emxArray_boolean_T_Spurerkenn_T *varargin_1;
  Spurerkennung_emxInit_boolean_T(&varargin_1, 2);
  Spurerkennung_B.Phase_d         = 0;
  *X                              = (rtNaN);
  *Y                              = (rtNaN);
  Spurerkennung_B.Linienstart_x_j = (rtNaN);
  Spurerkennung_B.Linienstart_y_j = (rtNaN);
  Spurerkennung_B.k_p             = varargin_1->size[0] * varargin_1->size[1];
  varargin_1->size[0]             = 1;
  varargin_1->size[1]             = Suchlinie_x->size[1];
  Spu_emxEnsureCapacity_boolean_T(varargin_1, Spurerkennung_B.k_p);
  Spurerkennung_B.loop_ub_ms = Suchlinie_x->size[0] * Suchlinie_x->size[1] - 1;
  for (Spurerkennung_B.k_p = 0;
       Spurerkennung_B.k_p <= Spurerkennung_B.loop_ub_ms;
       Spurerkennung_B.k_p++) {
    varargin_1->data[Spurerkennung_B.k_p] =
        !rtIsNaN(Suchlinie_x->data[Spurerkennung_B.k_p]);
  }

  Spurerkennung_B.t1_m = varargin_1->data[0];
  Spurerkennung_B.k_p  = 1;
  while (Spurerkennung_B.k_p + 1 <= varargin_1->size[1]) {
    if (static_cast<int32_T>(Spurerkennung_B.t1_m) >
        static_cast<int32_T>(varargin_1->data[Spurerkennung_B.k_p])) {
      Spurerkennung_B.t1_m = varargin_1->data[Spurerkennung_B.k_p];
    }

    Spurerkennung_B.k_p++;
  }

  Spurerkennung_B.k_p = varargin_1->size[0] * varargin_1->size[1];
  varargin_1->size[0] = 1;
  varargin_1->size[1] = Suchlinie_y->size[1];
  Spu_emxEnsureCapacity_boolean_T(varargin_1, Spurerkennung_B.k_p);
  Spurerkennung_B.loop_ub_ms = Suchlinie_y->size[0] * Suchlinie_y->size[1] - 1;
  for (Spurerkennung_B.k_p = 0;
       Spurerkennung_B.k_p <= Spurerkennung_B.loop_ub_ms;
       Spurerkennung_B.k_p++) {
    varargin_1->data[Spurerkennung_B.k_p] =
        !rtIsNaN(Suchlinie_y->data[Spurerkennung_B.k_p]);
  }

  Spurerkennung_B.t2_m = varargin_1->data[0];
  Spurerkennung_B.k_p  = 1;
  while (Spurerkennung_B.k_p + 1 <= varargin_1->size[1]) {
    if (static_cast<int32_T>(Spurerkennung_B.t2_m) >
        static_cast<int32_T>(varargin_1->data[Spurerkennung_B.k_p])) {
      Spurerkennung_B.t2_m = varargin_1->data[Spurerkennung_B.k_p];
    }

    Spurerkennung_B.k_p++;
  }

  Spurerkennung_emxFree_boolean_T(&varargin_1);
  if (Spurerkennung_B.t1_m && Spurerkennung_B.t2_m) {
    Spurerkennung_B.k_p = static_cast<int32_T>(
        ((-1.0 - static_cast<real_T>(Suchlinie_x->size[1]) + 1.0) / -1.0));
    Spurerkennung_B.loop_ub_ms = 0;
    while (Spurerkennung_B.loop_ub_ms <= Spurerkennung_B.k_p - 1) {
      Spurerkennung_B.n_af =
          Suchlinie_x->size[1] - Spurerkennung_B.loop_ub_ms - 1;
      switch (Spurerkennung_B.Phase_d) {
        case 0:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y->data[Spurerkennung_B.n_af]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x->data[Spurerkennung_B.n_af]) -
                          1] == 0) {
            Spurerkennung_B.Phase_d = 1;
          }
          break;

        case 1:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y->data[Spurerkennung_B.n_af]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x->data[Spurerkennung_B.n_af]) -
                          1] != 0) {
            Spurerkennung_B.Linienstart_x_j =
                Suchlinie_x->data[Spurerkennung_B.n_af];
            Spurerkennung_B.Linienstart_y_j =
                Suchlinie_y->data[Spurerkennung_B.n_af];
            Spurerkennung_B.Phase_d = 2;
          }
          break;

        default:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y->data[Spurerkennung_B.n_af]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x->data[Spurerkennung_B.n_af]) -
                          1] == 0) {
            Spurerkennung_B.Abstand_o =
                Spurerkennung_B.Linienstart_x_j -
                Suchlinie_x->data[Spurerkennung_B.n_af + 1];
            Spurerkennung_B.b_a_n = Spurerkennung_B.Linienstart_y_j -
                                    Suchlinie_y->data[Spurerkennung_B.n_af + 1];
            Spurerkennung_B.Abstand_o =
                sqrt(Spurerkennung_B.Abstand_o * Spurerkennung_B.Abstand_o +
                     Spurerkennung_B.b_a_n * Spurerkennung_B.b_a_n);
            if (Spurerkennung_B.Abstand_o <= 7.0 &&
                Spurerkennung_B.Abstand_o > 2.0) {
              *X = (Suchlinie_x->data[Spurerkennung_B.n_af + 1] +
                    Spurerkennung_B.Linienstart_x_j) *
                   0.5;
              *Y = (Suchlinie_y->data[Spurerkennung_B.n_af + 1] +
                    Spurerkennung_B.Linienstart_y_j) *
                   0.5;
              Spurerkennung_B.Phase_d = 0;
            }
          }
          break;
      }

      Spurerkennung_B.loop_ub_ms++;
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
boolean_T ros_topModelClass::Spurerkennung_ifWhileCond(
    const emxArray_boolean_T_Spurerkenn_T *x) {
  boolean_T y;
  int32_T   k;
  boolean_T exitg1;
  y = x->size[1] != 0;
  if (y) {
    k      = 0;
    exitg1 = false;
    while (!exitg1 && k <= x->size[1] - 1) {
      if (!x->data[k]) {
        y      = false;
        exitg1 = true;
      } else {
        k++;
      }
    }
  }

  return y;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_any_f(const real_T  x_data[],
                                            const int32_T x_size[2],
                                            boolean_T     y_data[],
                                            int32_T      *y_size) {
  boolean_T exitg1;
  Spurerkennung_B.b_x_idx_0 = static_cast<int8_T>(x_size[0]);
  *y_size                   = Spurerkennung_B.b_x_idx_0;
  Spurerkennung_B.vstride   = Spurerkennung_B.b_x_idx_0;
  if (0 <= Spurerkennung_B.vstride - 1) {
    memset(&y_data[0], 0, Spurerkennung_B.vstride * sizeof(boolean_T));
  }

  Spurerkennung_B.vstride = x_size[0];
  Spurerkennung_B.iy_i    = -1;
  Spurerkennung_B.i1      = -1;
  Spurerkennung_B.i2      = x_size[0];
  Spurerkennung_B.j       = 0;
  while (Spurerkennung_B.j <= Spurerkennung_B.vstride - 1) {
    Spurerkennung_B.i1++;
    Spurerkennung_B.i2++;
    Spurerkennung_B.iy_i++;
    Spurerkennung_B.ix_o = Spurerkennung_B.i1;
    exitg1               = false;
    while (!exitg1 && (Spurerkennung_B.vstride > 0 &&
                       Spurerkennung_B.ix_o + 1 <= Spurerkennung_B.i2)) {
      if (x_data[Spurerkennung_B.ix_o] == 0.0 ||
          rtIsNaN(x_data[Spurerkennung_B.ix_o])) {
        Spurerkennung_B.ix_o += Spurerkennung_B.vstride;
      } else {
        y_data[Spurerkennung_B.iy_i] = true;
        exitg1                       = true;
      }
    }

    Spurerkennung_B.j++;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_nullAssignment_a(
    real_T          x_data[],
    int32_T         x_size[2],
    const boolean_T idx_data[],
    const int32_T  *idx_size) {
  Spurerkennung_B.nrows = 0;
  Spurerkennung_B.i     = 0;
  while (Spurerkennung_B.i <= *idx_size - 1) {
    Spurerkennung_B.nrows += idx_data[Spurerkennung_B.i];
    Spurerkennung_B.i++;
  }

  Spurerkennung_B.nrows = x_size[0] - Spurerkennung_B.nrows;
  Spurerkennung_B.i     = 0;
  Spurerkennung_B.k_mc  = 0;
  while (Spurerkennung_B.k_mc <= x_size[0] - 1) {
    if (Spurerkennung_B.k_mc + 1 > *idx_size ||
        !idx_data[Spurerkennung_B.k_mc]) {
      x_data[Spurerkennung_B.i] = x_data[Spurerkennung_B.k_mc];
      x_data[Spurerkennung_B.i + x_size[0]] =
          x_data[Spurerkennung_B.k_mc + x_size[0]];
      Spurerkennung_B.i++;
    }

    Spurerkennung_B.k_mc++;
  }

  if (1 > Spurerkennung_B.nrows) {
    Spurerkennung_B.k_mc = -1;
  } else {
    Spurerkennung_B.k_mc = Spurerkennung_B.nrows - 1;
  }

  Spurerkennung_B.nrows = Spurerkennung_B.k_mc + 1;
  if (0 <= Spurerkennung_B.k_mc) {
    memcpy(&Spurerkennung_B.x_data[0],
           &x_data[0],
           (Spurerkennung_B.k_mc + 1) * sizeof(real_T));
  }

  for (Spurerkennung_B.i = 0; Spurerkennung_B.i <= Spurerkennung_B.k_mc;
       Spurerkennung_B.i++) {
    Spurerkennung_B.x_data[Spurerkennung_B.i + Spurerkennung_B.nrows] =
        x_data[Spurerkennung_B.i + x_size[0]];
  }

  x_size[0] = Spurerkennung_B.nrows;
  x_size[1] = 2;
  for (Spurerkennung_B.i = 0; Spurerkennung_B.i < 2; Spurerkennung_B.i++) {
    for (Spurerkennung_B.k_mc = 0; Spurerkennung_B.k_mc < Spurerkennung_B.nrows;
         Spurerkennung_B.k_mc++) {
      x_data[Spurerkennung_B.k_mc + x_size[0] * Spurerkennung_B.i] =
          Spurerkennung_B.x_data[Spurerkennung_B.nrows * Spurerkennung_B.i +
                                 Spurerkennung_B.k_mc];
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
real_T ros_topModelClass::Spurerkennung_xnrm2(int32_T      n,
                                              const real_T x_data[],
                                              int32_T      ix0) {
  real_T y;
  y = 0.0;
  if (n >= 1) {
    if (n == 1) {
      y = fabs(x_data[ix0 - 1]);
    } else {
      Spurerkennung_B.scale = 3.3121686421112381E-170;
      Spurerkennung_B.kend  = ix0 + n - 1;
      Spurerkennung_B.k_m   = ix0;
      while (Spurerkennung_B.k_m <= Spurerkennung_B.kend) {
        Spurerkennung_B.absxk = fabs(x_data[Spurerkennung_B.k_m - 1]);
        if (Spurerkennung_B.absxk > Spurerkennung_B.scale) {
          Spurerkennung_B.t = Spurerkennung_B.scale / Spurerkennung_B.absxk;
          y                 = y * Spurerkennung_B.t * Spurerkennung_B.t + 1.0;
          Spurerkennung_B.scale = Spurerkennung_B.absxk;
        } else {
          Spurerkennung_B.t = Spurerkennung_B.absxk / Spurerkennung_B.scale;
          y += Spurerkennung_B.t * Spurerkennung_B.t;
        }

        Spurerkennung_B.k_m++;
      }

      y = Spurerkennung_B.scale * sqrt(y);
    }
  }

  return y;
}

real_T ros_topModelClass::Spurerkennung_rt_hypotd_snf(real_T u0, real_T u1) {
  real_T y;
  Spurerkennung_B.a = fabs(u0);
  y                 = fabs(u1);
  if (Spurerkennung_B.a < y) {
    Spurerkennung_B.a /= y;
    y *= sqrt(Spurerkennung_B.a * Spurerkennung_B.a + 1.0);
  } else if (Spurerkennung_B.a > y) {
    y /= Spurerkennung_B.a;
    y = sqrt(y * y + 1.0) * Spurerkennung_B.a;
  } else {
    if (!rtIsNaN(y)) {
      y = Spurerkennung_B.a * 1.4142135623730951;
    }
  }

  return y;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_xgeqp3(real_T   A_data[],
                                             int32_T  A_size[2],
                                             real_T   tau_data[],
                                             int32_T *tau_size,
                                             int32_T  jpvt[2]) {
  int32_T exitg1;
  Spurerkennung_B.m_j = A_size[0];
  if (A_size[0] < 2) {
    Spurerkennung_B.mn_e = A_size[0];
  } else {
    Spurerkennung_B.mn_e = 2;
  }

  *tau_size = static_cast<int8_T>(Spurerkennung_B.mn_e);
  jpvt[0]   = 1;
  jpvt[1]   = 2;
  if (A_size[0] != 0) {
    Spurerkennung_B.work_b[0] = 0.0;
    Spurerkennung_B.b_atmp_h  = Spurerkennung_xnrm2(A_size[0], A_data, 1);
    Spurerkennung_B.vn2_b[0]  = Spurerkennung_B.b_atmp_h;
    Spurerkennung_B.vn1_n[0]  = Spurerkennung_B.b_atmp_h;
    Spurerkennung_B.work_b[1] = 0.0;
    Spurerkennung_B.b_atmp_h =
        Spurerkennung_xnrm2(A_size[0], A_data, 1 + A_size[0]);
    Spurerkennung_B.vn2_b[1] = Spurerkennung_B.b_atmp_h;
    Spurerkennung_B.vn1_n[1] = Spurerkennung_B.b_atmp_h;
    Spurerkennung_B.k_o      = 0;
    while (Spurerkennung_B.k_o <= Spurerkennung_B.mn_e - 1) {
      Spurerkennung_B.iy      = Spurerkennung_B.k_o * Spurerkennung_B.m_j;
      Spurerkennung_B.i_i_b   = Spurerkennung_B.iy + Spurerkennung_B.k_o;
      Spurerkennung_B.mmi_a   = Spurerkennung_B.m_j - Spurerkennung_B.k_o;
      Spurerkennung_B.itemp_e = 0;
      if (2 - Spurerkennung_B.k_o > 1 &&
          fabs(Spurerkennung_B.vn1_n[1]) >
              fabs(Spurerkennung_B.vn1_n[Spurerkennung_B.k_o])) {
        Spurerkennung_B.itemp_e = 1;
      }

      Spurerkennung_B.pvt_g = Spurerkennung_B.k_o + Spurerkennung_B.itemp_e;
      if (Spurerkennung_B.pvt_g + 1 != Spurerkennung_B.k_o + 1) {
        Spurerkennung_B.ix = Spurerkennung_B.m_j * Spurerkennung_B.pvt_g;
        Spurerkennung_B.jA = 0;
        while (Spurerkennung_B.jA <= Spurerkennung_B.m_j - 1) {
          Spurerkennung_B.b_atmp_h   = A_data[Spurerkennung_B.ix];
          A_data[Spurerkennung_B.ix] = A_data[Spurerkennung_B.iy];
          A_data[Spurerkennung_B.iy] = Spurerkennung_B.b_atmp_h;
          Spurerkennung_B.ix++;
          Spurerkennung_B.iy++;
          Spurerkennung_B.jA++;
        }

        Spurerkennung_B.itemp_e     = jpvt[Spurerkennung_B.pvt_g];
        jpvt[Spurerkennung_B.pvt_g] = jpvt[Spurerkennung_B.k_o];
        jpvt[Spurerkennung_B.k_o]   = Spurerkennung_B.itemp_e;
        Spurerkennung_B.vn1_n[Spurerkennung_B.pvt_g] =
            Spurerkennung_B.vn1_n[Spurerkennung_B.k_o];
        Spurerkennung_B.vn2_b[Spurerkennung_B.pvt_g] =
            Spurerkennung_B.vn2_b[Spurerkennung_B.k_o];
      }

      if (Spurerkennung_B.k_o + 1 < Spurerkennung_B.m_j) {
        Spurerkennung_B.b_atmp_h      = A_data[Spurerkennung_B.i_i_b];
        tau_data[Spurerkennung_B.k_o] = 0.0;
        if (Spurerkennung_B.mmi_a > 0) {
          Spurerkennung_B.xnorm_b = Spurerkennung_xnrm2(
              Spurerkennung_B.mmi_a - 1, A_data, Spurerkennung_B.i_i_b + 2);
          if (Spurerkennung_B.xnorm_b != 0.0) {
            Spurerkennung_B.xnorm_b = Spurerkennung_rt_hypotd_snf(
                A_data[Spurerkennung_B.i_i_b], Spurerkennung_B.xnorm_b);
            if (A_data[Spurerkennung_B.i_i_b] >= 0.0) {
              Spurerkennung_B.xnorm_b = -Spurerkennung_B.xnorm_b;
            }

            if (fabs(Spurerkennung_B.xnorm_b) < 1.0020841800044864E-292) {
              Spurerkennung_B.pvt_g = -1;
              Spurerkennung_B.ix =
                  Spurerkennung_B.i_i_b + Spurerkennung_B.mmi_a;
              do {
                Spurerkennung_B.pvt_g++;
                Spurerkennung_B.iy = Spurerkennung_B.i_i_b + 1;
                while (Spurerkennung_B.iy + 1 <= Spurerkennung_B.ix) {
                  A_data[Spurerkennung_B.iy] *= 9.9792015476736E+291;
                  Spurerkennung_B.iy++;
                }

                Spurerkennung_B.xnorm_b *= 9.9792015476736E+291;
                Spurerkennung_B.b_atmp_h *= 9.9792015476736E+291;
              } while (
                  !(fabs(Spurerkennung_B.xnorm_b) >= 1.0020841800044864E-292));

              Spurerkennung_B.xnorm_b = Spurerkennung_rt_hypotd_snf(
                  Spurerkennung_B.b_atmp_h,
                  Spurerkennung_xnrm2(Spurerkennung_B.mmi_a - 1,
                                      A_data,
                                      Spurerkennung_B.i_i_b + 2));
              if (Spurerkennung_B.b_atmp_h >= 0.0) {
                Spurerkennung_B.xnorm_b = -Spurerkennung_B.xnorm_b;
              }

              tau_data[Spurerkennung_B.k_o] =
                  (Spurerkennung_B.xnorm_b - Spurerkennung_B.b_atmp_h) /
                  Spurerkennung_B.xnorm_b;
              Spurerkennung_B.b_atmp_h =
                  1.0 / (Spurerkennung_B.b_atmp_h - Spurerkennung_B.xnorm_b);
              Spurerkennung_B.iy = Spurerkennung_B.i_i_b + 1;
              while (Spurerkennung_B.iy + 1 <= Spurerkennung_B.ix) {
                A_data[Spurerkennung_B.iy] *= Spurerkennung_B.b_atmp_h;
                Spurerkennung_B.iy++;
              }

              Spurerkennung_B.itemp_e = 0;
              while (Spurerkennung_B.itemp_e <= Spurerkennung_B.pvt_g) {
                Spurerkennung_B.xnorm_b *= 1.0020841800044864E-292;
                Spurerkennung_B.itemp_e++;
              }

              Spurerkennung_B.b_atmp_h = Spurerkennung_B.xnorm_b;
            } else {
              tau_data[Spurerkennung_B.k_o] =
                  (Spurerkennung_B.xnorm_b - A_data[Spurerkennung_B.i_i_b]) /
                  Spurerkennung_B.xnorm_b;
              Spurerkennung_B.b_atmp_h = 1.0 / (A_data[Spurerkennung_B.i_i_b] -
                                                Spurerkennung_B.xnorm_b);
              Spurerkennung_B.pvt_g =
                  Spurerkennung_B.i_i_b + Spurerkennung_B.mmi_a;
              Spurerkennung_B.ix = Spurerkennung_B.i_i_b + 1;
              while (Spurerkennung_B.ix + 1 <= Spurerkennung_B.pvt_g) {
                A_data[Spurerkennung_B.ix] *= Spurerkennung_B.b_atmp_h;
                Spurerkennung_B.ix++;
              }

              Spurerkennung_B.b_atmp_h = Spurerkennung_B.xnorm_b;
            }
          }
        }

        A_data[Spurerkennung_B.i_i_b] = Spurerkennung_B.b_atmp_h;
      } else {
        tau_data[Spurerkennung_B.k_o] = 0.0;
      }

      if (Spurerkennung_B.k_o + 1 < 2) {
        Spurerkennung_B.b_atmp_h      = A_data[Spurerkennung_B.i_i_b];
        A_data[Spurerkennung_B.i_i_b] = 1.0;
        if (tau_data[0] != 0.0) {
          Spurerkennung_B.pvt_g = Spurerkennung_B.mmi_a;
          Spurerkennung_B.itemp_e =
              Spurerkennung_B.i_i_b + Spurerkennung_B.mmi_a - 1;
          while (Spurerkennung_B.pvt_g > 0 &&
                 A_data[Spurerkennung_B.itemp_e] == 0.0) {
            Spurerkennung_B.pvt_g--;
            Spurerkennung_B.itemp_e--;
          }

          Spurerkennung_B.ix      = 1;
          Spurerkennung_B.itemp_e = Spurerkennung_B.m_j;
          do {
            exitg1 = 0;
            if (Spurerkennung_B.itemp_e + 1 <=
                Spurerkennung_B.m_j + Spurerkennung_B.pvt_g) {
              if (A_data[Spurerkennung_B.itemp_e] != 0.0) {
                exitg1 = 1;
              } else {
                Spurerkennung_B.itemp_e++;
              }
            } else {
              Spurerkennung_B.ix = 0;
              exitg1             = 1;
            }
          } while (exitg1 == 0);
        } else {
          Spurerkennung_B.pvt_g = 0;
          Spurerkennung_B.ix    = 0;
        }

        if (Spurerkennung_B.pvt_g > 0) {
          if (Spurerkennung_B.ix != 0) {
            Spurerkennung_B.work_b[0] = 0.0;
            Spurerkennung_B.jA        = 0;
            Spurerkennung_B.iy        = Spurerkennung_B.m_j + 1;
            while (Spurerkennung_B.m_j > 0 &&
                   Spurerkennung_B.iy <= Spurerkennung_B.m_j + 1) {
              Spurerkennung_B.itemp_e = Spurerkennung_B.i_i_b;
              Spurerkennung_B.xnorm_b = 0.0;
              Spurerkennung_B.f =
                  Spurerkennung_B.iy + Spurerkennung_B.pvt_g - 1;
              Spurerkennung_B.b_ia = Spurerkennung_B.iy;
              while (Spurerkennung_B.b_ia <= Spurerkennung_B.f) {
                Spurerkennung_B.xnorm_b += A_data[Spurerkennung_B.b_ia - 1] *
                                           A_data[Spurerkennung_B.itemp_e];
                Spurerkennung_B.itemp_e++;
                Spurerkennung_B.b_ia++;
              }

              Spurerkennung_B.work_b[Spurerkennung_B.jA] +=
                  Spurerkennung_B.xnorm_b;
              Spurerkennung_B.jA++;
              Spurerkennung_B.iy += Spurerkennung_B.m_j;
            }
          }

          if (!(-tau_data[0] == 0.0)) {
            Spurerkennung_B.jA      = Spurerkennung_B.m_j;
            Spurerkennung_B.iy      = 0;
            Spurerkennung_B.itemp_e = 0;
            while (Spurerkennung_B.itemp_e <= Spurerkennung_B.ix - 1) {
              if (Spurerkennung_B.work_b[Spurerkennung_B.iy] != 0.0) {
                Spurerkennung_B.xnorm_b =
                    Spurerkennung_B.work_b[Spurerkennung_B.iy] * -tau_data[0];
                Spurerkennung_B.itemp_e = Spurerkennung_B.i_i_b;
                Spurerkennung_B.f = Spurerkennung_B.pvt_g + Spurerkennung_B.jA;
                Spurerkennung_B.b_ia = Spurerkennung_B.jA;
                while (Spurerkennung_B.b_ia + 1 <= Spurerkennung_B.f) {
                  A_data[Spurerkennung_B.b_ia] +=
                      A_data[Spurerkennung_B.itemp_e] * Spurerkennung_B.xnorm_b;
                  Spurerkennung_B.itemp_e++;
                  Spurerkennung_B.b_ia++;
                }
              }

              Spurerkennung_B.iy++;
              Spurerkennung_B.jA += Spurerkennung_B.m_j;
              Spurerkennung_B.itemp_e = 1;
            }
          }
        }

        A_data[Spurerkennung_B.i_i_b] = Spurerkennung_B.b_atmp_h;
      }

      Spurerkennung_B.i_i_b = Spurerkennung_B.k_o + 2;
      while (Spurerkennung_B.i_i_b < 3) {
        if (Spurerkennung_B.vn1_n[1] != 0.0) {
          Spurerkennung_B.i_i_b = Spurerkennung_B.k_o + A_size[0];
          Spurerkennung_B.b_atmp_h =
              fabs(A_data[Spurerkennung_B.i_i_b]) / Spurerkennung_B.vn1_n[1];
          Spurerkennung_B.b_atmp_h =
              1.0 - Spurerkennung_B.b_atmp_h * Spurerkennung_B.b_atmp_h;
          if (Spurerkennung_B.b_atmp_h < 0.0) {
            Spurerkennung_B.b_atmp_h = 0.0;
          }

          Spurerkennung_B.xnorm_b =
              Spurerkennung_B.vn1_n[1] / Spurerkennung_B.vn2_b[1];
          Spurerkennung_B.xnorm_b = Spurerkennung_B.xnorm_b *
                                    Spurerkennung_B.xnorm_b *
                                    Spurerkennung_B.b_atmp_h;
          if (Spurerkennung_B.xnorm_b <= 1.4901161193847656E-8) {
            if (Spurerkennung_B.k_o + 1 < Spurerkennung_B.m_j) {
              Spurerkennung_B.vn1_n[1] = Spurerkennung_xnrm2(
                  Spurerkennung_B.mmi_a - 1, A_data, Spurerkennung_B.i_i_b + 2);
              Spurerkennung_B.vn2_b[1] = Spurerkennung_B.vn1_n[1];
            } else {
              Spurerkennung_B.vn1_n[1] = 0.0;
              Spurerkennung_B.vn2_b[1] = 0.0;
            }
          } else {
            Spurerkennung_B.vn1_n[1] *= sqrt(Spurerkennung_B.b_atmp_h);
          }
        }

        Spurerkennung_B.i_i_b = 3;
      }

      Spurerkennung_B.k_o++;
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_mldivide(const real_T   A_data[],
                                               const int32_T  A_size[2],
                                               const real_T   B_data[],
                                               const int32_T *B_size,
                                               real_T         Y[2]) {
  if (A_size[0] == 0) {
    Y[0] = 0.0;
    Y[1] = 0.0;
  } else if (*B_size == 0) {
    Y[0] = 0.0;
    Y[1] = 0.0;
  } else if (A_size[0] == 2) {
    if (fabs(A_data[1]) > fabs(A_data[0])) {
      Spurerkennung_B.rankR_c = 1;
      Spurerkennung_B.minmn_k = 0;
    } else {
      Spurerkennung_B.rankR_c = 0;
      Spurerkennung_B.minmn_k = 1;
    }

    Spurerkennung_B.wj_l =
        A_data[Spurerkennung_B.minmn_k] / A_data[Spurerkennung_B.rankR_c];
    Spurerkennung_B.Y_tmp = A_data[Spurerkennung_B.rankR_c + 2];
    Y[1]                  = (B_data[Spurerkennung_B.minmn_k] -
            B_data[Spurerkennung_B.rankR_c] * Spurerkennung_B.wj_l) /
           (A_data[Spurerkennung_B.minmn_k + 2] -
            Spurerkennung_B.Y_tmp * Spurerkennung_B.wj_l);
    Y[0] = (B_data[Spurerkennung_B.rankR_c] - Spurerkennung_B.Y_tmp * Y[1]) /
           A_data[Spurerkennung_B.rankR_c];
  } else {
    Spurerkennung_B.b_A_size_i[0] = A_size[0];
    Spurerkennung_B.b_A_size_i[1] = 2;
    Spurerkennung_B.minmn_k       = A_size[0] * A_size[1] - 1;
    if (0 <= Spurerkennung_B.minmn_k) {
      memcpy(&Spurerkennung_B.b_A_data_c[0],
             &A_data[0],
             (Spurerkennung_B.minmn_k + 1) * sizeof(real_T));
    }

    Spurerkennung_xgeqp3(Spurerkennung_B.b_A_data_c,
                         Spurerkennung_B.b_A_size_i,
                         Spurerkennung_B.tau_data_o,
                         &Spurerkennung_B.tau_size_a,
                         Spurerkennung_B.jpvt_a);
    Spurerkennung_B.rankR_c = 0;
    if (Spurerkennung_B.b_A_size_i[0] < 2) {
      Spurerkennung_B.minmn_k = Spurerkennung_B.b_A_size_i[0];
      Spurerkennung_B.maxmn_p = 2;
    } else {
      Spurerkennung_B.minmn_k = 2;
      Spurerkennung_B.maxmn_p = Spurerkennung_B.b_A_size_i[0];
    }

    if (Spurerkennung_B.minmn_k > 0) {
      while (Spurerkennung_B.rankR_c < Spurerkennung_B.minmn_k &&
             !(fabs(Spurerkennung_B.b_A_data_c[Spurerkennung_B.b_A_size_i[0] *
                                                   Spurerkennung_B.rankR_c +
                                               Spurerkennung_B.rankR_c]) <=
               2.2204460492503131E-15 *
                   static_cast<real_T>(Spurerkennung_B.maxmn_p) *
                   fabs(Spurerkennung_B.b_A_data_c[0]))) {
        Spurerkennung_B.rankR_c++;
      }
    }

    Y[0]                    = 0.0;
    Y[1]                    = 0.0;
    Spurerkennung_B.minmn_k = *B_size;
    if (0 <= Spurerkennung_B.minmn_k - 1) {
      memcpy(&Spurerkennung_B.b_B_data_g[0],
             &B_data[0],
             Spurerkennung_B.minmn_k * sizeof(real_T));
    }

    Spurerkennung_B.minmn_k = Spurerkennung_B.b_A_size_i[0];
    if (Spurerkennung_B.b_A_size_i[0] < 2) {
      Spurerkennung_B.maxmn_p = Spurerkennung_B.b_A_size_i[0] - 1;
    } else {
      Spurerkennung_B.maxmn_p = 1;
    }

    Spurerkennung_B.b_j_p = 0;
    while (Spurerkennung_B.b_j_p <= Spurerkennung_B.maxmn_p) {
      if (Spurerkennung_B.tau_data_o[Spurerkennung_B.b_j_p] != 0.0) {
        Spurerkennung_B.wj_l =
            Spurerkennung_B.b_B_data_g[Spurerkennung_B.b_j_p];
        Spurerkennung_B.c_i_p = Spurerkennung_B.b_j_p + 1;
        while (Spurerkennung_B.c_i_p + 1 <= Spurerkennung_B.minmn_k) {
          Spurerkennung_B.wj_l +=
              Spurerkennung_B.b_A_data_c[Spurerkennung_B.b_A_size_i[0] *
                                             Spurerkennung_B.b_j_p +
                                         Spurerkennung_B.c_i_p] *
              Spurerkennung_B.b_B_data_g[Spurerkennung_B.c_i_p];
          Spurerkennung_B.c_i_p++;
        }

        Spurerkennung_B.wj_l *=
            Spurerkennung_B.tau_data_o[Spurerkennung_B.b_j_p];
        if (Spurerkennung_B.wj_l != 0.0) {
          Spurerkennung_B.b_B_data_g[Spurerkennung_B.b_j_p] -=
              Spurerkennung_B.wj_l;
          Spurerkennung_B.c_i_p = Spurerkennung_B.b_j_p + 1;
          while (Spurerkennung_B.c_i_p + 1 <= Spurerkennung_B.minmn_k) {
            Spurerkennung_B.b_B_data_g[Spurerkennung_B.c_i_p] -=
                Spurerkennung_B.b_A_data_c[Spurerkennung_B.b_A_size_i[0] *
                                               Spurerkennung_B.b_j_p +
                                           Spurerkennung_B.c_i_p] *
                Spurerkennung_B.wj_l;
            Spurerkennung_B.c_i_p++;
          }
        }
      }

      Spurerkennung_B.b_j_p++;
    }

    Spurerkennung_B.minmn_k = 0;
    while (Spurerkennung_B.minmn_k <= Spurerkennung_B.rankR_c - 1) {
      Y[Spurerkennung_B.jpvt_a[Spurerkennung_B.minmn_k] - 1] =
          Spurerkennung_B.b_B_data_g[Spurerkennung_B.minmn_k];
      Spurerkennung_B.minmn_k++;
    }

    Spurerkennung_B.rankR_c--;
    while (Spurerkennung_B.rankR_c + 1 > 0) {
      Spurerkennung_B.maxmn_p =
          Spurerkennung_B.b_A_size_i[0] * Spurerkennung_B.rankR_c;
      Y[Spurerkennung_B.jpvt_a[Spurerkennung_B.rankR_c] - 1] /=
          Spurerkennung_B
              .b_A_data_c[Spurerkennung_B.maxmn_p + Spurerkennung_B.rankR_c];
      Spurerkennung_B.minmn_k = 0;
      while (Spurerkennung_B.minmn_k <= Spurerkennung_B.rankR_c - 1) {
        Y[Spurerkennung_B.jpvt_a[0] - 1] -=
            Y[Spurerkennung_B.jpvt_a[Spurerkennung_B.rankR_c] - 1] *
            Spurerkennung_B.b_A_data_c[Spurerkennung_B.maxmn_p];
        Spurerkennung_B.minmn_k = 1;
      }

      Spurerkennung_B.rankR_c--;
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_power(const real_T   a_data[],
                                            const int32_T *a_size,
                                            real_T         y_data[],
                                            int32_T       *y_size) {
  Spurerkennung_B.a_idx_0       = static_cast<int8_T>(*a_size);
  Spurerkennung_B.z1_size_idx_0 = Spurerkennung_B.a_idx_0;
  Spurerkennung_B.loop_ub_h     = Spurerkennung_B.a_idx_0;
  if (0 <= Spurerkennung_B.loop_ub_h - 1) {
    memcpy(&Spurerkennung_B.z1_data[0],
           &y_data[0],
           Spurerkennung_B.loop_ub_h * sizeof(real_T));
  }

  Spurerkennung_B.loop_ub_h = 0;
  while (Spurerkennung_B.loop_ub_h <= Spurerkennung_B.a_idx_0 - 1) {
    Spurerkennung_B.z1_data[Spurerkennung_B.loop_ub_h] =
        a_data[Spurerkennung_B.loop_ub_h] * a_data[Spurerkennung_B.loop_ub_h];
    Spurerkennung_B.loop_ub_h++;
  }

  *y_size = static_cast<int8_T>(*a_size);
  if (0 <= Spurerkennung_B.z1_size_idx_0 - 1) {
    memcpy(&y_data[0],
           &Spurerkennung_B.z1_data[0],
           Spurerkennung_B.z1_size_idx_0 * sizeof(real_T));
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
real_T ros_topModelClass::Spurerkennung_sum(const real_T   x_data[],
                                            const int32_T *x_size) {
  real_T  y;
  int32_T k;
  if (*x_size == 0) {
    y = 0.0;
  } else {
    y = x_data[0];
    for (k = 2; k <= *x_size; k++) {
      y += x_data[k - 1];
    }
  }

  return y;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_polyval_c(
    const real_T                           p[2],
    const emxArray_real_T_Spurerkennung_T *x,
    emxArray_real_T_Spurerkennung_T       *y) {
  Spurerkennung_B.i0 = y->size[0] * y->size[1];
  y->size[0]         = 1;
  y->size[1]         = x->size[1];
  Spurer_emxEnsureCapacity_real_T(y, Spurerkennung_B.i0);
  if (y->size[1] != 0) {
    Spurerkennung_B.i0 = y->size[0] * y->size[1];
    y->size[0]         = 1;
    Spurer_emxEnsureCapacity_real_T(y, Spurerkennung_B.i0);
    Spurerkennung_B.loop_ub_b = y->size[1];
    for (Spurerkennung_B.i0 = 0; Spurerkennung_B.i0 < Spurerkennung_B.loop_ub_b;
         Spurerkennung_B.i0++) {
      y->data[Spurerkennung_B.i0] = p[0];
    }

    Spurerkennung_B.i0        = x->size[0] * x->size[1];
    Spurerkennung_B.loop_ub_b = y->size[0] * y->size[1];
    y->size[0]                = 1;
    y->size[1]                = x->size[1];
    Spurer_emxEnsureCapacity_real_T(y, Spurerkennung_B.loop_ub_b);
    Spurerkennung_B.loop_ub_b = Spurerkennung_B.i0 - 1;
    for (Spurerkennung_B.i0 = 0;
         Spurerkennung_B.i0 <= Spurerkennung_B.loop_ub_b;
         Spurerkennung_B.i0++) {
      y->data[Spurerkennung_B.i0] =
          x->data[Spurerkennung_B.i0] * y->data[Spurerkennung_B.i0] + p[1];
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
int32_T ros_topModelClass::Spurerkennung_ixamax(int32_T      n,
                                                const real_T x[3],
                                                int32_T      ix0) {
  int32_T idxmax;
  idxmax = 1;
  if (n > 1) {
    Spurerkennung_B.ix_k = ix0 - 1;
    Spurerkennung_B.smax = fabs(x[ix0 - 1]);
    Spurerkennung_B.k_i  = 2;
    while (Spurerkennung_B.k_i <= n) {
      Spurerkennung_B.ix_k++;
      Spurerkennung_B.s = fabs(x[Spurerkennung_B.ix_k]);
      if (Spurerkennung_B.s > Spurerkennung_B.smax) {
        idxmax               = Spurerkennung_B.k_i;
        Spurerkennung_B.smax = Spurerkennung_B.s;
      }

      Spurerkennung_B.k_i++;
    }
  }

  return idxmax;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_xswap(int32_T n,
                                            real_T  x_data[],
                                            int32_T ix0,
                                            int32_T iy0) {
  Spurerkennung_B.ix_m = ix0 - 1;
  Spurerkennung_B.iy_a = iy0 - 1;
  Spurerkennung_B.k_k  = 0;
  while (Spurerkennung_B.k_k <= n - 1) {
    Spurerkennung_B.temp         = x_data[Spurerkennung_B.ix_m];
    x_data[Spurerkennung_B.ix_m] = x_data[Spurerkennung_B.iy_a];
    x_data[Spurerkennung_B.iy_a] = Spurerkennung_B.temp;
    Spurerkennung_B.ix_m++;
    Spurerkennung_B.iy_a++;
    Spurerkennung_B.k_k++;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
real_T ros_topModelClass::Spurerkennung_xzlarfg(int32_T n,
                                                real_T *alpha1,
                                                real_T  x_data[],
                                                int32_T ix0) {
  real_T tau;
  tau = 0.0;
  if (n > 0) {
    Spurerkennung_B.xnorm = Spurerkennung_xnrm2(n - 1, x_data, ix0);
    if (Spurerkennung_B.xnorm != 0.0) {
      Spurerkennung_B.xnorm =
          Spurerkennung_rt_hypotd_snf(*alpha1, Spurerkennung_B.xnorm);
      if (*alpha1 >= 0.0) {
        Spurerkennung_B.xnorm = -Spurerkennung_B.xnorm;
      }

      if (fabs(Spurerkennung_B.xnorm) < 1.0020841800044864E-292) {
        Spurerkennung_B.knt   = -1;
        Spurerkennung_B.b_k_h = ix0 + n - 2;
        do {
          Spurerkennung_B.knt++;
          Spurerkennung_B.c_k = ix0;
          while (Spurerkennung_B.c_k <= Spurerkennung_B.b_k_h) {
            x_data[Spurerkennung_B.c_k - 1] *= 9.9792015476736E+291;
            Spurerkennung_B.c_k++;
          }

          Spurerkennung_B.xnorm *= 9.9792015476736E+291;
          *alpha1 *= 9.9792015476736E+291;
        } while (!(fabs(Spurerkennung_B.xnorm) >= 1.0020841800044864E-292));

        Spurerkennung_B.xnorm = Spurerkennung_rt_hypotd_snf(
            *alpha1, Spurerkennung_xnrm2(n - 1, x_data, ix0));
        if (*alpha1 >= 0.0) {
          Spurerkennung_B.xnorm = -Spurerkennung_B.xnorm;
        }

        tau     = (Spurerkennung_B.xnorm - *alpha1) / Spurerkennung_B.xnorm;
        *alpha1 = 1.0 / (*alpha1 - Spurerkennung_B.xnorm);
        Spurerkennung_B.c_k = ix0;
        while (Spurerkennung_B.c_k <= Spurerkennung_B.b_k_h) {
          x_data[Spurerkennung_B.c_k - 1] *= *alpha1;
          Spurerkennung_B.c_k++;
        }

        Spurerkennung_B.b_k_h = 0;
        while (Spurerkennung_B.b_k_h <= Spurerkennung_B.knt) {
          Spurerkennung_B.xnorm *= 1.0020841800044864E-292;
          Spurerkennung_B.b_k_h++;
        }

        *alpha1 = Spurerkennung_B.xnorm;
      } else {
        tau     = (Spurerkennung_B.xnorm - *alpha1) / Spurerkennung_B.xnorm;
        *alpha1 = 1.0 / (*alpha1 - Spurerkennung_B.xnorm);
        Spurerkennung_B.knt   = ix0 + n - 2;
        Spurerkennung_B.b_k_h = ix0;
        while (Spurerkennung_B.b_k_h <= Spurerkennung_B.knt) {
          x_data[Spurerkennung_B.b_k_h - 1] *= *alpha1;
          Spurerkennung_B.b_k_h++;
        }

        *alpha1 = Spurerkennung_B.xnorm;
      }
    }
  }

  return tau;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_xzlarf(int32_T m,
                                             int32_T n,
                                             int32_T iv0,
                                             real_T  tau,
                                             real_T  C_data[],
                                             int32_T ic0,
                                             int32_T ldc,
                                             real_T  work[3]) {
  int32_T   exitg1;
  boolean_T exitg2;
  if (tau != 0.0) {
    Spurerkennung_B.lastv = m;
    Spurerkennung_B.lastc = iv0 + m;
    while (Spurerkennung_B.lastv > 0 &&
           C_data[Spurerkennung_B.lastc - 2] == 0.0) {
      Spurerkennung_B.lastv--;
      Spurerkennung_B.lastc--;
    }

    Spurerkennung_B.lastc = n - 1;
    exitg2                = false;
    while (!exitg2 && Spurerkennung_B.lastc + 1 > 0) {
      Spurerkennung_B.coltop = Spurerkennung_B.lastc * ldc + ic0;
      Spurerkennung_B.jy     = Spurerkennung_B.coltop;
      do {
        exitg1 = 0;
        if (Spurerkennung_B.jy <=
            Spurerkennung_B.coltop + Spurerkennung_B.lastv - 1) {
          if (C_data[Spurerkennung_B.jy - 1] != 0.0) {
            exitg1 = 1;
          } else {
            Spurerkennung_B.jy++;
          }
        } else {
          Spurerkennung_B.lastc--;
          exitg1 = 2;
        }
      } while (exitg1 == 0);

      if (exitg1 == 1) {
        exitg2 = true;
      }
    }
  } else {
    Spurerkennung_B.lastv = 0;
    Spurerkennung_B.lastc = -1;
  }

  if (Spurerkennung_B.lastv > 0) {
    if (Spurerkennung_B.lastc + 1 != 0) {
      Spurerkennung_B.coltop = 0;
      while (Spurerkennung_B.coltop <= Spurerkennung_B.lastc) {
        work[Spurerkennung_B.coltop] = 0.0;
        Spurerkennung_B.coltop++;
      }

      Spurerkennung_B.coltop = 0;
      Spurerkennung_B.jy     = ldc * Spurerkennung_B.lastc + ic0;
      Spurerkennung_B.iac    = ic0;
      while (ldc > 0 && Spurerkennung_B.iac <= Spurerkennung_B.jy ||
             ldc < 0 && Spurerkennung_B.iac >= Spurerkennung_B.jy) {
        Spurerkennung_B.ix_n = iv0;
        Spurerkennung_B.c_i  = 0.0;
        Spurerkennung_B.d    = Spurerkennung_B.iac + Spurerkennung_B.lastv - 1;
        Spurerkennung_B.b_ia_l = Spurerkennung_B.iac;
        while (Spurerkennung_B.b_ia_l <= Spurerkennung_B.d) {
          Spurerkennung_B.c_i += C_data[Spurerkennung_B.b_ia_l - 1] *
                                 C_data[Spurerkennung_B.ix_n - 1];
          Spurerkennung_B.ix_n++;
          Spurerkennung_B.b_ia_l++;
        }

        work[Spurerkennung_B.coltop] += Spurerkennung_B.c_i;
        Spurerkennung_B.coltop++;
        Spurerkennung_B.iac += ldc;
      }
    }

    if (!(-tau == 0.0)) {
      Spurerkennung_B.coltop = ic0 - 1;
      Spurerkennung_B.jy     = 0;
      Spurerkennung_B.iac    = 0;
      while (Spurerkennung_B.iac <= Spurerkennung_B.lastc) {
        if (work[Spurerkennung_B.jy] != 0.0) {
          Spurerkennung_B.c_i  = work[Spurerkennung_B.jy] * -tau;
          Spurerkennung_B.ix_n = iv0;
          Spurerkennung_B.d    = Spurerkennung_B.lastv + Spurerkennung_B.coltop;
          Spurerkennung_B.b_ia_l = Spurerkennung_B.coltop;
          while (Spurerkennung_B.b_ia_l + 1 <= Spurerkennung_B.d) {
            C_data[Spurerkennung_B.b_ia_l] +=
                C_data[Spurerkennung_B.ix_n - 1] * Spurerkennung_B.c_i;
            Spurerkennung_B.ix_n++;
            Spurerkennung_B.b_ia_l++;
          }
        }

        Spurerkennung_B.jy++;
        Spurerkennung_B.coltop += ldc;
        Spurerkennung_B.iac++;
      }
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_xgeqp3_h(real_T   A_data[],
                                               int32_T  A_size[2],
                                               real_T   tau_data[],
                                               int32_T *tau_size,
                                               int32_T  jpvt[3]) {
  Spurerkennung_B.m_h = A_size[0];
  if (A_size[0] < 3) {
    Spurerkennung_B.mn = A_size[0];
  } else {
    Spurerkennung_B.mn = 3;
  }

  *tau_size = static_cast<int8_T>(Spurerkennung_B.mn);
  jpvt[0]   = 1;
  jpvt[1]   = 2;
  jpvt[2]   = 3;
  if (A_size[0] != 0) {
    Spurerkennung_B.work[0] = 0.0;
    Spurerkennung_B.b_atmp  = Spurerkennung_xnrm2(A_size[0], A_data, 1);
    Spurerkennung_B.vn2[0]  = Spurerkennung_B.b_atmp;
    Spurerkennung_B.k_l     = 1 + A_size[0];
    Spurerkennung_B.vn1[0]  = Spurerkennung_B.b_atmp;
    Spurerkennung_B.work[1] = 0.0;
    Spurerkennung_B.b_atmp =
        Spurerkennung_xnrm2(A_size[0], A_data, Spurerkennung_B.k_l);
    Spurerkennung_B.vn2[1] = Spurerkennung_B.b_atmp;
    Spurerkennung_B.k_l += A_size[0];
    Spurerkennung_B.vn1[1]  = Spurerkennung_B.b_atmp;
    Spurerkennung_B.work[2] = 0.0;
    Spurerkennung_B.b_atmp =
        Spurerkennung_xnrm2(A_size[0], A_data, Spurerkennung_B.k_l);
    Spurerkennung_B.vn2[2] = Spurerkennung_B.b_atmp;
    Spurerkennung_B.vn1[2] = Spurerkennung_B.b_atmp;
    Spurerkennung_B.k_l    = 0;
    while (Spurerkennung_B.k_l <= Spurerkennung_B.mn - 1) {
      Spurerkennung_B.i_i =
          Spurerkennung_B.k_l * Spurerkennung_B.m_h + Spurerkennung_B.k_l;
      Spurerkennung_B.mmi = Spurerkennung_B.m_h - Spurerkennung_B.k_l;
      Spurerkennung_B.pvt = Spurerkennung_ixamax(3 - Spurerkennung_B.k_l,
                                                 Spurerkennung_B.vn1,
                                                 Spurerkennung_B.k_l + 1) +
                            Spurerkennung_B.k_l - 1;
      if (Spurerkennung_B.pvt + 1 != Spurerkennung_B.k_l + 1) {
        Spurerkennung_xswap(Spurerkennung_B.m_h,
                            A_data,
                            1 + Spurerkennung_B.m_h * Spurerkennung_B.pvt,
                            1 + Spurerkennung_B.m_h * Spurerkennung_B.k_l);
        Spurerkennung_B.itemp     = jpvt[Spurerkennung_B.pvt];
        jpvt[Spurerkennung_B.pvt] = jpvt[Spurerkennung_B.k_l];
        jpvt[Spurerkennung_B.k_l] = Spurerkennung_B.itemp;
        Spurerkennung_B.vn1[Spurerkennung_B.pvt] =
            Spurerkennung_B.vn1[Spurerkennung_B.k_l];
        Spurerkennung_B.vn2[Spurerkennung_B.pvt] =
            Spurerkennung_B.vn2[Spurerkennung_B.k_l];
      }

      if (Spurerkennung_B.k_l + 1 < Spurerkennung_B.m_h) {
        Spurerkennung_B.b_atmp = A_data[Spurerkennung_B.i_i];
        tau_data[Spurerkennung_B.k_l] =
            Spurerkennung_xzlarfg(Spurerkennung_B.mmi,
                                  &Spurerkennung_B.b_atmp,
                                  A_data,
                                  Spurerkennung_B.i_i + 2);
        A_data[Spurerkennung_B.i_i] = Spurerkennung_B.b_atmp;
      } else {
        tau_data[Spurerkennung_B.k_l] = 0.0;
      }

      if (Spurerkennung_B.k_l + 1 < 3) {
        Spurerkennung_B.b_atmp      = A_data[Spurerkennung_B.i_i];
        A_data[Spurerkennung_B.i_i] = 1.0;
        Spurerkennung_xzlarf(
            Spurerkennung_B.mmi,
            2 - Spurerkennung_B.k_l,
            Spurerkennung_B.i_i + 1,
            tau_data[Spurerkennung_B.k_l],
            A_data,
            Spurerkennung_B.k_l +
                (Spurerkennung_B.k_l + 1) * Spurerkennung_B.m_h + 1,
            Spurerkennung_B.m_h,
            Spurerkennung_B.work);
        A_data[Spurerkennung_B.i_i] = Spurerkennung_B.b_atmp;
      }

      Spurerkennung_B.i_i = Spurerkennung_B.k_l + 1;
      while (Spurerkennung_B.i_i + 1 < 4) {
        if (Spurerkennung_B.vn1[Spurerkennung_B.i_i] != 0.0) {
          Spurerkennung_B.pvt =
              A_size[0] * Spurerkennung_B.i_i + Spurerkennung_B.k_l;
          Spurerkennung_B.b_atmp = fabs(A_data[Spurerkennung_B.pvt]) /
                                   Spurerkennung_B.vn1[Spurerkennung_B.i_i];
          Spurerkennung_B.b_atmp =
              1.0 - Spurerkennung_B.b_atmp * Spurerkennung_B.b_atmp;
          if (Spurerkennung_B.b_atmp < 0.0) {
            Spurerkennung_B.b_atmp = 0.0;
          }

          Spurerkennung_B.temp2 = Spurerkennung_B.vn1[Spurerkennung_B.i_i] /
                                  Spurerkennung_B.vn2[Spurerkennung_B.i_i];
          Spurerkennung_B.temp2 = Spurerkennung_B.temp2 *
                                  Spurerkennung_B.temp2 *
                                  Spurerkennung_B.b_atmp;
          if (Spurerkennung_B.temp2 <= 1.4901161193847656E-8) {
            if (Spurerkennung_B.k_l + 1 < Spurerkennung_B.m_h) {
              Spurerkennung_B.vn1[Spurerkennung_B.i_i] = Spurerkennung_xnrm2(
                  Spurerkennung_B.mmi - 1, A_data, Spurerkennung_B.pvt + 2);
              Spurerkennung_B.vn2[Spurerkennung_B.i_i] =
                  Spurerkennung_B.vn1[Spurerkennung_B.i_i];
            } else {
              Spurerkennung_B.vn1[Spurerkennung_B.i_i] = 0.0;
              Spurerkennung_B.vn2[Spurerkennung_B.i_i] = 0.0;
            }
          } else {
            Spurerkennung_B.vn1[Spurerkennung_B.i_i] *=
                sqrt(Spurerkennung_B.b_atmp);
          }
        }

        Spurerkennung_B.i_i++;
      }

      Spurerkennung_B.k_l++;
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_mldivide_p(const real_T   A_data[],
                                                 const int32_T  A_size[2],
                                                 const real_T   B_data[],
                                                 const int32_T *B_size,
                                                 real_T         Y[3]) {
  if (A_size[0] == 0) {
    Y[0] = 0.0;
    Y[1] = 0.0;
    Y[2] = 0.0;
  } else if (*B_size == 0) {
    Y[0] = 0.0;
    Y[1] = 0.0;
    Y[2] = 0.0;
  } else if (A_size[0] == 3) {
    memcpy(&Spurerkennung_B.c_A_data[0], &A_data[0], 9U * sizeof(real_T));
    Spurerkennung_B.rankR = 0;
    Spurerkennung_B.minmn = 1;
    Spurerkennung_B.maxmn = 2;
    Spurerkennung_B.wj    = fabs(A_data[0]);
    Spurerkennung_B.a21   = fabs(A_data[1]);
    if (Spurerkennung_B.a21 > Spurerkennung_B.wj) {
      Spurerkennung_B.wj    = Spurerkennung_B.a21;
      Spurerkennung_B.rankR = 1;
      Spurerkennung_B.minmn = 0;
    }

    if (fabs(A_data[2]) > Spurerkennung_B.wj) {
      Spurerkennung_B.rankR = 2;
      Spurerkennung_B.minmn = 1;
      Spurerkennung_B.maxmn = 0;
    }

    Spurerkennung_B.c_A_data[Spurerkennung_B.minmn] =
        A_data[Spurerkennung_B.minmn] / A_data[Spurerkennung_B.rankR];
    Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn] /=
        Spurerkennung_B.c_A_data[Spurerkennung_B.rankR];
    Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 3] -=
        Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 3] *
        Spurerkennung_B.c_A_data[Spurerkennung_B.minmn];
    Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 3] -=
        Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 3] *
        Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn];
    Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 6] -=
        Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 6] *
        Spurerkennung_B.c_A_data[Spurerkennung_B.minmn];
    Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 6] -=
        Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 6] *
        Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn];
    if (fabs(Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 3]) >
        fabs(Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 3])) {
      Spurerkennung_B.rtemp = Spurerkennung_B.minmn;
      Spurerkennung_B.minmn = Spurerkennung_B.maxmn;
      Spurerkennung_B.maxmn = Spurerkennung_B.rtemp;
    }

    Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 3] /=
        Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 3];
    Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 6] -=
        Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 3] *
        Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 6];
    Y[1] = B_data[Spurerkennung_B.minmn] -
           B_data[Spurerkennung_B.rankR] *
               Spurerkennung_B.c_A_data[Spurerkennung_B.minmn];
    Y[2] = B_data[Spurerkennung_B.maxmn] -
           B_data[Spurerkennung_B.rankR] *
               Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn] -
           Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 3] * Y[1];
    Y[2] /= Spurerkennung_B.c_A_data[Spurerkennung_B.maxmn + 6];
    Y[0] = B_data[Spurerkennung_B.rankR] -
           Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 6] * Y[2];
    Y[1] -= Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 6] * Y[2];
    Y[1] /= Spurerkennung_B.c_A_data[Spurerkennung_B.minmn + 3];
    Y[0] -= Spurerkennung_B.c_A_data[Spurerkennung_B.rankR + 3] * Y[1];
    Y[0] /= Spurerkennung_B.c_A_data[Spurerkennung_B.rankR];
  } else {
    Spurerkennung_B.b_A_size[0] = A_size[0];
    Spurerkennung_B.b_A_size[1] = 3;
    Spurerkennung_B.minmn       = A_size[0] * A_size[1] - 1;
    if (0 <= Spurerkennung_B.minmn) {
      memcpy(&Spurerkennung_B.b_A_data[0],
             &A_data[0],
             (Spurerkennung_B.minmn + 1) * sizeof(real_T));
    }

    Spurerkennung_xgeqp3_h(Spurerkennung_B.b_A_data,
                           Spurerkennung_B.b_A_size,
                           Spurerkennung_B.tau_data,
                           &Spurerkennung_B.tau_size,
                           Spurerkennung_B.jpvt);
    Spurerkennung_B.rankR = 0;
    if (Spurerkennung_B.b_A_size[0] < 3) {
      Spurerkennung_B.minmn = Spurerkennung_B.b_A_size[0];
      Spurerkennung_B.maxmn = 3;
    } else {
      Spurerkennung_B.minmn = 3;
      Spurerkennung_B.maxmn = Spurerkennung_B.b_A_size[0];
    }

    if (Spurerkennung_B.minmn > 0) {
      while (Spurerkennung_B.rankR < Spurerkennung_B.minmn &&
             !(fabs(Spurerkennung_B.b_A_data[Spurerkennung_B.b_A_size[0] *
                                                 Spurerkennung_B.rankR +
                                             Spurerkennung_B.rankR]) <=
               2.2204460492503131E-15 *
                   static_cast<real_T>(Spurerkennung_B.maxmn) *
                   fabs(Spurerkennung_B.b_A_data[0]))) {
        Spurerkennung_B.rankR++;
      }
    }

    Y[0]                  = 0.0;
    Y[1]                  = 0.0;
    Y[2]                  = 0.0;
    Spurerkennung_B.minmn = *B_size;
    if (0 <= Spurerkennung_B.minmn - 1) {
      memcpy(&Spurerkennung_B.b_B_data[0],
             &B_data[0],
             Spurerkennung_B.minmn * sizeof(real_T));
    }

    Spurerkennung_B.minmn = Spurerkennung_B.b_A_size[0];
    if (Spurerkennung_B.b_A_size[0] < 3) {
      Spurerkennung_B.maxmn = Spurerkennung_B.b_A_size[0] - 1;
    } else {
      Spurerkennung_B.maxmn = 2;
    }

    Spurerkennung_B.rtemp = 0;
    while (Spurerkennung_B.rtemp <= Spurerkennung_B.maxmn) {
      if (Spurerkennung_B.tau_data[Spurerkennung_B.rtemp] != 0.0) {
        Spurerkennung_B.wj    = Spurerkennung_B.b_B_data[Spurerkennung_B.rtemp];
        Spurerkennung_B.c_i_o = Spurerkennung_B.rtemp + 1;
        while (Spurerkennung_B.c_i_o + 1 <= Spurerkennung_B.minmn) {
          Spurerkennung_B.wj +=
              Spurerkennung_B.b_A_data[Spurerkennung_B.b_A_size[0] *
                                           Spurerkennung_B.rtemp +
                                       Spurerkennung_B.c_i_o] *
              Spurerkennung_B.b_B_data[Spurerkennung_B.c_i_o];
          Spurerkennung_B.c_i_o++;
        }

        Spurerkennung_B.wj *= Spurerkennung_B.tau_data[Spurerkennung_B.rtemp];
        if (Spurerkennung_B.wj != 0.0) {
          Spurerkennung_B.b_B_data[Spurerkennung_B.rtemp] -= Spurerkennung_B.wj;
          Spurerkennung_B.c_i_o = Spurerkennung_B.rtemp + 1;
          while (Spurerkennung_B.c_i_o + 1 <= Spurerkennung_B.minmn) {
            Spurerkennung_B.b_B_data[Spurerkennung_B.c_i_o] -=
                Spurerkennung_B.b_A_data[Spurerkennung_B.b_A_size[0] *
                                             Spurerkennung_B.rtemp +
                                         Spurerkennung_B.c_i_o] *
                Spurerkennung_B.wj;
            Spurerkennung_B.c_i_o++;
          }
        }
      }

      Spurerkennung_B.rtemp++;
    }

    Spurerkennung_B.minmn = 0;
    while (Spurerkennung_B.minmn <= Spurerkennung_B.rankR - 1) {
      Y[Spurerkennung_B.jpvt[Spurerkennung_B.minmn] - 1] =
          Spurerkennung_B.b_B_data[Spurerkennung_B.minmn];
      Spurerkennung_B.minmn++;
    }

    Spurerkennung_B.rankR--;
    while (Spurerkennung_B.rankR + 1 > 0) {
      Spurerkennung_B.maxmn =
          Spurerkennung_B.b_A_size[0] * Spurerkennung_B.rankR;
      Y[Spurerkennung_B.jpvt[Spurerkennung_B.rankR] - 1] /=
          Spurerkennung_B
              .b_A_data[Spurerkennung_B.maxmn + Spurerkennung_B.rankR];
      Spurerkennung_B.minmn = 0;
      while (Spurerkennung_B.minmn <= Spurerkennung_B.rankR - 1) {
        Y[Spurerkennung_B.jpvt[Spurerkennung_B.minmn] - 1] -=
            Spurerkennung_B
                .b_A_data[Spurerkennung_B.maxmn + Spurerkennung_B.minmn] *
            Y[Spurerkennung_B.jpvt[Spurerkennung_B.rankR] - 1];
        Spurerkennung_B.minmn++;
      }

      Spurerkennung_B.rankR--;
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Polynom_new(const real_T  PolyKoef[3],
                                                  const real_T  P_data[],
                                                  const int32_T P_size[2],
                                                  real_T        k,
                                                  real_T        PolyKoef1[3],
                                                  real_T        PolyKoef2[3]) {
  if (k >= 11.0) {
    if (P_size[0] == 0) {
      Spurerkennung_B.n = 0;
    } else if (P_size[0] > 2) {
      Spurerkennung_B.n = P_size[0];
    } else {
      Spurerkennung_B.n = 2;
    }

    Spurerkennung_B.loop_ub_m = P_size[0];
    Spurerkennung_B.P_size_f  = P_size[0];
    if (0 <= Spurerkennung_B.loop_ub_m - 1) {
      memcpy(&Spurerkennung_B.P_data_m[0],
             &P_data[0],
             Spurerkennung_B.loop_ub_m * sizeof(real_T));
    }

    Spurerkennung_power(Spurerkennung_B.P_data_m,
                        &Spurerkennung_B.P_size_f,
                        Spurerkennung_B.tmp_data_c,
                        &Spurerkennung_B.tmp_size_p);
    Spurerkennung_B.loop_ub_m     = P_size[0];
    Spurerkennung_B.tmp_size_a[0] = Spurerkennung_B.tmp_size_p;
    Spurerkennung_B.tmp_size_a[1] = 3;
    Spurerkennung_B.loop_ub_c     = Spurerkennung_B.tmp_size_p;
    if (0 <= Spurerkennung_B.loop_ub_c - 1) {
      memcpy(&Spurerkennung_B.tmp_data[0],
             &Spurerkennung_B.tmp_data_c[0],
             Spurerkennung_B.loop_ub_c * sizeof(real_T));
    }

    for (Spurerkennung_B.loop_ub_c = 0;
         Spurerkennung_B.loop_ub_c < Spurerkennung_B.loop_ub_m;
         Spurerkennung_B.loop_ub_c++) {
      Spurerkennung_B
          .tmp_data[Spurerkennung_B.loop_ub_c + Spurerkennung_B.tmp_size_a[0]] =
          P_data[Spurerkennung_B.loop_ub_c];
    }

    for (Spurerkennung_B.loop_ub_c = 0;
         Spurerkennung_B.loop_ub_c < Spurerkennung_B.n;
         Spurerkennung_B.loop_ub_c++) {
      Spurerkennung_B.tmp_data[Spurerkennung_B.loop_ub_c +
                               (Spurerkennung_B.tmp_size_a[0] << 1)] = 1.0;
    }

    Spurerkennung_B.loop_ub_m = P_size[0];
    Spurerkennung_B.P_size_e  = P_size[0];
    for (Spurerkennung_B.loop_ub_c = 0;
         Spurerkennung_B.loop_ub_c < Spurerkennung_B.loop_ub_m;
         Spurerkennung_B.loop_ub_c++) {
      Spurerkennung_B.P_data_m[Spurerkennung_B.loop_ub_c] =
          P_data[Spurerkennung_B.loop_ub_c + P_size[0]];
    }

    Spurerkennung_mldivide_p(Spurerkennung_B.tmp_data,
                             Spurerkennung_B.tmp_size_a,
                             Spurerkennung_B.P_data_m,
                             &Spurerkennung_B.P_size_e,
                             PolyKoef1);
    PolyKoef1[0] = 0.15000000000000002 * PolyKoef[0] + 0.85 * PolyKoef1[0];
    PolyKoef1[1] = 0.15000000000000002 * PolyKoef[1] + 0.85 * PolyKoef1[1];
    PolyKoef1[2] = 0.15000000000000002 * PolyKoef[2] + 0.85 * PolyKoef1[2];
  } else {
    PolyKoef1[0] = PolyKoef[0];
    PolyKoef1[1] = PolyKoef[1];
    PolyKoef1[2] = PolyKoef[2];
  }

  PolyKoef2[0] = -PolyKoef[0];
  PolyKoef2[1] = 2.0 * PolyKoef[0] * 170.0 + PolyKoef[1];
  PolyKoef2[2] =
      175.0 - PolyKoef[2] - PolyKoef[0] * 28900.0 - PolyKoef[1] * 170.0;
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Suchline_new_bj(real_T x,
                                                      real_T y,
                                                      real_T m,
                                                      real_T k,
                                                      real_T X,
                                                      real_T Y,
                                                      real_T xm[27],
                                                      real_T ym[27]) {
  for (Spurerkennung_B.i_h = 0; Spurerkennung_B.i_h < 27;
       Spurerkennung_B.i_h++) {
    Spurerkennung_B.Korrektur_j =
        (-15.0 + static_cast<real_T>(Spurerkennung_B.i_h)) * k;
    Spurerkennung_B.xm_tmp_h = x - m * Spurerkennung_B.Korrektur_j;
    Spurerkennung_B.Korrektur_j += y;
    if (Spurerkennung_B.xm_tmp_h < 1.0) {
      Spurerkennung_B.xm_tmp_h = (rtNaN);
    }

    if (Spurerkennung_B.xm_tmp_h > X) {
      Spurerkennung_B.xm_tmp_h = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_j < 1.0) {
      Spurerkennung_B.Korrektur_j = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_j > Y) {
      Spurerkennung_B.Korrektur_j = (rtNaN);
    }

    xm[Spurerkennung_B.i_h] = Spurerkennung_B.xm_tmp_h;
    ym[Spurerkennung_B.i_h] = Spurerkennung_B.Korrektur_j;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_round_dk(real_T x[27]) {
  int32_T k;
  for (k = 0; k < 27; k++) {
    x[k] = rt_roundd_snf(x[k]);
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Punkt2_new_g(
    const real_T                           Suchlinie_x[27],
    const real_T                           Suchlinie_y[27],
    const emxArray_uint8_T_Spurerkennun_T *image,
    real_T                                *X,
    real_T                                *Y) {
  boolean_T exitg1;
  Spurerkennung_B.Phase         = 0;
  *X                            = (rtNaN);
  *Y                            = (rtNaN);
  Spurerkennung_B.Linienstart_x = (rtNaN);
  Spurerkennung_B.Linienstart_y = (rtNaN);
  for (Spurerkennung_B.firstHit = 0; Spurerkennung_B.firstHit < 27;
       Spurerkennung_B.firstHit++) {
    Spurerkennung_B.varargin_1[Spurerkennung_B.firstHit] =
        !rtIsNaN(Suchlinie_x[Spurerkennung_B.firstHit]);
  }

  Spurerkennung_B.t1 = Spurerkennung_B.varargin_1[0];
  for (Spurerkennung_B.firstHit = 0; Spurerkennung_B.firstHit < 26;
       Spurerkennung_B.firstHit++) {
    Spurerkennung_B.b1 =
        Spurerkennung_B.varargin_1[Spurerkennung_B.firstHit + 1];
    if (static_cast<int32_T>(Spurerkennung_B.t1) >
        static_cast<int32_T>(Spurerkennung_B.b1)) {
      Spurerkennung_B.t1 = Spurerkennung_B.b1;
    }
  }

  for (Spurerkennung_B.firstHit = 0; Spurerkennung_B.firstHit < 27;
       Spurerkennung_B.firstHit++) {
    Spurerkennung_B.varargin_1[Spurerkennung_B.firstHit] =
        !rtIsNaN(Suchlinie_y[Spurerkennung_B.firstHit]);
  }

  Spurerkennung_B.t2 = Spurerkennung_B.varargin_1[0];
  for (Spurerkennung_B.firstHit = 0; Spurerkennung_B.firstHit < 26;
       Spurerkennung_B.firstHit++) {
    Spurerkennung_B.b1 =
        Spurerkennung_B.varargin_1[Spurerkennung_B.firstHit + 1];
    if (static_cast<int32_T>(Spurerkennung_B.t2) >
        static_cast<int32_T>(Spurerkennung_B.b1)) {
      Spurerkennung_B.t2 = Spurerkennung_B.b1;
    }
  }

  Spurerkennung_B.firstHit  = 0;
  Spurerkennung_B.dropPoint = 0;
  if (Spurerkennung_B.t1 && Spurerkennung_B.t2) {
    Spurerkennung_B.n_f = 0;
    exitg1              = false;
    while (!exitg1 && Spurerkennung_B.n_f < 27) {
      switch (Spurerkennung_B.Phase) {
        case 0:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[26 - Spurerkennung_B.n_f]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[26 - Spurerkennung_B.n_f]) -
                          1] == 0) {
            Spurerkennung_B.Phase = 1;
          }
          break;

        case 1:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[26 - Spurerkennung_B.n_f]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[26 - Spurerkennung_B.n_f]) -
                          1] != 0) {
            Spurerkennung_B.Linienstart_x =
                Suchlinie_x[26 - Spurerkennung_B.n_f];
            Spurerkennung_B.Linienstart_y =
                Suchlinie_y[26 - Spurerkennung_B.n_f];
            if (Spurerkennung_B.firstHit == 1) {
              Spurerkennung_B.dropPoint = 1;
              Spurerkennung_B.Phase     = 3;
            } else {
              Spurerkennung_B.Phase     = 2;
              Spurerkennung_B.dropPoint = 0;
            }
          }
          break;

        default:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[26 - Spurerkennung_B.n_f]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[26 - Spurerkennung_B.n_f]) -
                          1] == 0) {
            Spurerkennung_B.Abstand_tmp = Suchlinie_x[27 - Spurerkennung_B.n_f];
            Spurerkennung_B.Abstand =
                Spurerkennung_B.Linienstart_x - Spurerkennung_B.Abstand_tmp;
            Spurerkennung_B.b_a_tmp = Suchlinie_y[27 - Spurerkennung_B.n_f];
            Spurerkennung_B.b_a =
                Spurerkennung_B.Linienstart_y - Spurerkennung_B.b_a_tmp;
            Spurerkennung_B.Abstand =
                sqrt(Spurerkennung_B.Abstand * Spurerkennung_B.Abstand +
                     Spurerkennung_B.b_a * Spurerkennung_B.b_a);
            if (Spurerkennung_B.Abstand <= 5.0 &&
                Spurerkennung_B.Abstand > 2.0) {
              *X = (Spurerkennung_B.Abstand_tmp +
                    Spurerkennung_B.Linienstart_x) *
                   0.5;
              *Y = (Spurerkennung_B.b_a_tmp + Spurerkennung_B.Linienstart_y) *
                   0.5;
              Spurerkennung_B.firstHit = 1;
              Spurerkennung_B.Phase    = 0;
            }
          }
          break;
      }

      if (Spurerkennung_B.Phase == 3) {
        exitg1 = true;
      } else {
        Spurerkennung_B.n_f++;
      }
    }

    if (Spurerkennung_B.dropPoint == 1) {
      *X = (rtNaN);
      *Y = (rtNaN);
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Suchline_new_bjk(real_T x,
                                                       real_T y,
                                                       real_T m,
                                                       real_T k,
                                                       real_T X,
                                                       real_T Y,
                                                       real_T xm[25],
                                                       real_T ym[25]) {
  for (Spurerkennung_B.i_fb = 0; Spurerkennung_B.i_fb < 25;
       Spurerkennung_B.i_fb++) {
    Spurerkennung_B.Korrektur_md =
        (30.0 + static_cast<real_T>(Spurerkennung_B.i_fb)) * k;
    Spurerkennung_B.xm_tmp_m = x - m * Spurerkennung_B.Korrektur_md;
    Spurerkennung_B.Korrektur_md += y;
    if (Spurerkennung_B.xm_tmp_m < 1.0) {
      Spurerkennung_B.xm_tmp_m = (rtNaN);
    }

    if (Spurerkennung_B.xm_tmp_m > X) {
      Spurerkennung_B.xm_tmp_m = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_md < 1.0) {
      Spurerkennung_B.Korrektur_md = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_md > Y) {
      Spurerkennung_B.Korrektur_md = (rtNaN);
    }

    xm[Spurerkennung_B.i_fb] = Spurerkennung_B.xm_tmp_m;
    ym[Spurerkennung_B.i_fb] = Spurerkennung_B.Korrektur_md;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_round_dkv(real_T x[25]) {
  int32_T k;
  for (k = 0; k < 25; k++) {
    x[k] = rt_roundd_snf(x[k]);
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Punkt2_new_gt(
    const real_T                           Suchlinie_x[25],
    const real_T                           Suchlinie_y[25],
    const emxArray_uint8_T_Spurerkennun_T *image,
    real_T                                *X,
    real_T                                *Y) {
  boolean_T exitg1;
  Spurerkennung_B.Phase_h         = 0;
  *X                              = (rtNaN);
  *Y                              = (rtNaN);
  Spurerkennung_B.Linienstart_x_d = (rtNaN);
  Spurerkennung_B.Linienstart_y_e = (rtNaN);
  for (Spurerkennung_B.firstHit_e = 0; Spurerkennung_B.firstHit_e < 25;
       Spurerkennung_B.firstHit_e++) {
    Spurerkennung_B.varargin_1_d[Spurerkennung_B.firstHit_e] =
        !rtIsNaN(Suchlinie_x[Spurerkennung_B.firstHit_e]);
  }

  Spurerkennung_B.t1_j = Spurerkennung_B.varargin_1_d[0];
  for (Spurerkennung_B.firstHit_e = 0; Spurerkennung_B.firstHit_e < 24;
       Spurerkennung_B.firstHit_e++) {
    Spurerkennung_B.b2 =
        Spurerkennung_B.varargin_1_d[Spurerkennung_B.firstHit_e + 1];
    if (static_cast<int32_T>(Spurerkennung_B.t1_j) >
        static_cast<int32_T>(Spurerkennung_B.b2)) {
      Spurerkennung_B.t1_j = Spurerkennung_B.b2;
    }
  }

  for (Spurerkennung_B.firstHit_e = 0; Spurerkennung_B.firstHit_e < 25;
       Spurerkennung_B.firstHit_e++) {
    Spurerkennung_B.varargin_1_d[Spurerkennung_B.firstHit_e] =
        !rtIsNaN(Suchlinie_y[Spurerkennung_B.firstHit_e]);
  }

  Spurerkennung_B.t2_e = Spurerkennung_B.varargin_1_d[0];
  for (Spurerkennung_B.firstHit_e = 0; Spurerkennung_B.firstHit_e < 24;
       Spurerkennung_B.firstHit_e++) {
    Spurerkennung_B.b2 =
        Spurerkennung_B.varargin_1_d[Spurerkennung_B.firstHit_e + 1];
    if (static_cast<int32_T>(Spurerkennung_B.t2_e) >
        static_cast<int32_T>(Spurerkennung_B.b2)) {
      Spurerkennung_B.t2_e = Spurerkennung_B.b2;
    }
  }

  Spurerkennung_B.firstHit_e  = 0;
  Spurerkennung_B.dropPoint_c = 0;
  if (Spurerkennung_B.t1_j && Spurerkennung_B.t2_e) {
    Spurerkennung_B.n_a = 0;
    exitg1              = false;
    while (!exitg1 && Spurerkennung_B.n_a < 25) {
      switch (Spurerkennung_B.Phase_h) {
        case 0:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[24 - Spurerkennung_B.n_a]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[24 - Spurerkennung_B.n_a]) -
                          1] == 0) {
            Spurerkennung_B.Phase_h = 1;
          }
          break;

        case 1:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[24 - Spurerkennung_B.n_a]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[24 - Spurerkennung_B.n_a]) -
                          1] != 0) {
            Spurerkennung_B.Linienstart_x_d =
                Suchlinie_x[24 - Spurerkennung_B.n_a];
            Spurerkennung_B.Linienstart_y_e =
                Suchlinie_y[24 - Spurerkennung_B.n_a];
            if (Spurerkennung_B.firstHit_e == 1) {
              Spurerkennung_B.dropPoint_c = 1;
              Spurerkennung_B.Phase_h     = 3;
            } else {
              Spurerkennung_B.Phase_h     = 2;
              Spurerkennung_B.dropPoint_c = 0;
            }
          }
          break;

        default:
          if (image->data[(static_cast<int32_T>(
                               Suchlinie_y[24 - Spurerkennung_B.n_a]) -
                           1) *
                              image->size[0] +
                          static_cast<int32_T>(
                              Suchlinie_x[24 - Spurerkennung_B.n_a]) -
                          1] == 0) {
            Spurerkennung_B.Abstand_tmp_f =
                Suchlinie_x[25 - Spurerkennung_B.n_a];
            Spurerkennung_B.Abstand_b =
                Spurerkennung_B.Linienstart_x_d - Spurerkennung_B.Abstand_tmp_f;
            Spurerkennung_B.b_a_tmp_a = Suchlinie_y[25 - Spurerkennung_B.n_a];
            Spurerkennung_B.b_a_j =
                Spurerkennung_B.Linienstart_y_e - Spurerkennung_B.b_a_tmp_a;
            Spurerkennung_B.Abstand_b =
                sqrt(Spurerkennung_B.Abstand_b * Spurerkennung_B.Abstand_b +
                     Spurerkennung_B.b_a_j * Spurerkennung_B.b_a_j);
            if (Spurerkennung_B.Abstand_b <= 5.0 &&
                Spurerkennung_B.Abstand_b > 2.0) {
              *X = (Spurerkennung_B.Abstand_tmp_f +
                    Spurerkennung_B.Linienstart_x_d) *
                   0.5;
              *Y = (Spurerkennung_B.b_a_tmp_a +
                    Spurerkennung_B.Linienstart_y_e) *
                   0.5;
              Spurerkennung_B.firstHit_e = 1;
              Spurerkennung_B.Phase_h    = 0;
            }
          }
          break;
      }

      if (Spurerkennung_B.Phase_h == 3) {
        exitg1 = true;
      } else {
        Spurerkennung_B.n_a++;
      }
    }

    if (Spurerkennung_B.dropPoint_c == 1) {
      *X = (rtNaN);
      *Y = (rtNaN);
    }
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Suchline_new_bjk1(real_T x,
                                                        real_T y,
                                                        real_T m,
                                                        real_T k,
                                                        real_T X,
                                                        real_T Y,
                                                        real_T xm[27],
                                                        real_T ym[27]) {
  for (Spurerkennung_B.i_c = 0; Spurerkennung_B.i_c < 27;
       Spurerkennung_B.i_c++) {
    Spurerkennung_B.Korrektur_m =
        (-29.0 - static_cast<real_T>(Spurerkennung_B.i_c)) * k;
    Spurerkennung_B.xm_tmp_c = x - m * Spurerkennung_B.Korrektur_m;
    Spurerkennung_B.Korrektur_m += y;
    if (Spurerkennung_B.xm_tmp_c < 1.0) {
      Spurerkennung_B.xm_tmp_c = (rtNaN);
    }

    if (Spurerkennung_B.xm_tmp_c > X) {
      Spurerkennung_B.xm_tmp_c = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_m < 1.0) {
      Spurerkennung_B.Korrektur_m = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_m > Y) {
      Spurerkennung_B.Korrektur_m = (rtNaN);
    }

    xm[Spurerkennung_B.i_c] = Spurerkennung_B.xm_tmp_c;
    ym[Spurerkennung_B.i_c] = Spurerkennung_B.Korrektur_m;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_round_d(
    emxArray_real_T_Spurerkennung_T *x) {
  int32_T nx;
  int32_T k;
  nx = x->size[1];
  for (k = 0; k < nx; k++) {
    x->data[k] = rt_roundd_snf(x->data[k]);
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Suchline_new_b(real_T x,
                                                     real_T y,
                                                     real_T m,
                                                     real_T k,
                                                     real_T Y,
                                                     real_T xm[7],
                                                     real_T ym[7]) {
  for (Spurerkennung_B.i_m = 0; Spurerkennung_B.i_m < 7;
       Spurerkennung_B.i_m++) {
    Spurerkennung_B.Korrektur_o =
        (5.0 * static_cast<real_T>(Spurerkennung_B.i_m) + -37.0) * k;
    Spurerkennung_B.xm_tmp_n = x - m * Spurerkennung_B.Korrektur_o;
    Spurerkennung_B.Korrektur_o += y;
    if (Spurerkennung_B.xm_tmp_n < 1.0) {
      Spurerkennung_B.xm_tmp_n = (rtNaN);
    }

    if (Spurerkennung_B.xm_tmp_n > 225.0) {
      Spurerkennung_B.xm_tmp_n = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_o < 1.0) {
      Spurerkennung_B.Korrektur_o = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur_o > Y) {
      Spurerkennung_B.Korrektur_o = (rtNaN);
    }

    xm[Spurerkennung_B.i_m] = Spurerkennung_B.xm_tmp_n;
    ym[Spurerkennung_B.i_m] = Spurerkennung_B.Korrektur_o;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Suchline_new(real_T x,
                                                   real_T y,
                                                   real_T m,
                                                   real_T k,
                                                   real_T Y,
                                                   real_T xm[7],
                                                   real_T ym[7]) {
  for (Spurerkennung_B.i_oc = 0; Spurerkennung_B.i_oc < 7;
       Spurerkennung_B.i_oc++) {
    Spurerkennung_B.Korrektur =
        (5.0 * static_cast<real_T>(Spurerkennung_B.i_oc) + 5.0) * k;
    Spurerkennung_B.xm_tmp = x - m * Spurerkennung_B.Korrektur;
    Spurerkennung_B.Korrektur += y;
    if (Spurerkennung_B.xm_tmp < 1.0) {
      Spurerkennung_B.xm_tmp = (rtNaN);
    }

    if (Spurerkennung_B.xm_tmp > 225.0) {
      Spurerkennung_B.xm_tmp = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur < 1.0) {
      Spurerkennung_B.Korrektur = (rtNaN);
    }

    if (Spurerkennung_B.Korrektur > Y) {
      Spurerkennung_B.Korrektur = (rtNaN);
    }

    xm[Spurerkennung_B.i_oc] = Spurerkennung_B.xm_tmp;
    ym[Spurerkennung_B.i_oc] = Spurerkennung_B.Korrektur;
  }
}

// Function for MATLAB Function: '<S6>/Top_Spurerkennung'
void ros_topModelClass::Spurerkennung_Spur123_binary2(
    real_T                           PolyKoef[3],
    real_T                          *Suchweite,
    emxArray_uint8_T_Spurerkennun_T *image,
    real_T                           p0[3],
    real_T                          *Haltelinie,
    real_T                          *Startline,
    real_T                           starting_line_position[2]) {
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f1;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f2;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f3;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f4;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f5;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f6;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_x_f7;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f1;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f2;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f3;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f4;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f5;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f6;
  emxArray_real_T_Spurerkennung_T *Suchlinie_rechteSpur_y_f7;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f1;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f2;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f3;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f4;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f5;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f6;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_x_f7;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f1;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f2;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f3;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f4;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f5;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f6;
  emxArray_real_T_Spurerkennung_T *Suchlinie_linkeSpur_y_f7;
  emxArray_real_T_Spurerkennung_T *S_y;
  emxArray_real_T_Spurerkennung_T *Ph;
  emxArray_real_T_Spurerkennung_T *Ph1;
  emxArray_real_T_Spurerkennung_T *Ph2;
  emxArray_real_T_Spurerkennung_T *b_y;
  emxArray_real_T_Spurerkennung_T *c_y;
  emxArray_real_T_Spurerkennung_T *d_y;
  emxArray_real_T_Spurerkennung_T *tmp;
  emxArray_real_T_Spurerkennung_T *tmp_0;
  emxArray_boolean_T_Spurerkenn_T *tmp_1;
  emxArray_boolean_T_Spurerkenn_T *tmp_2;
  emxArray_boolean_T_Spurerkenn_T *tmp_3;
  emxArray_boolean_T_Spurerkenn_T *tmp_4;
  emxArray_boolean_T_Spurerkenn_T *tmp_5;
  emxArray_boolean_T_Spurerkenn_T *tmp_6;
  emxArray_boolean_T_Spurerkenn_T *tmp_7;
  emxArray_boolean_T_Spurerkenn_T *tmp_8;
  emxArray_boolean_T_Spurerkenn_T *tmp_9;
  emxArray_boolean_T_Spurerkenn_T *tmp_a;
  emxArray_boolean_T_Spurerkenn_T *tmp_b;
  emxArray_boolean_T_Spurerkenn_T *tmp_c;
  emxArray_boolean_T_Spurerkenn_T *tmp_d;
  emxArray_boolean_T_Spurerkenn_T *tmp_e;
  emxArray_real_T_Spurerkennung_T *S_y_0;
  boolean_T                        exitg1;
  starting_line_position[0] = 0.0;
  starting_line_position[1] = 0.0;
  for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 26;
       Spurerkennung_B.r_size_l++) {
    for (Spurerkennung_B.nm1d2 = 0; Spurerkennung_B.nm1d2 < 27;
         Spurerkennung_B.nm1d2++) {
      image->data[Spurerkennung_B.nm1d2 +
                  image->size[0] * (148 + Spurerkennung_B.r_size_l) + 212] = 0U;
    }
  }

  Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_si[0] = 7;
  Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_si[1] = 2;
  Spurerkennung_B.Haltelinie_l_Basis[0]              = 0.0;
  Spurerkennung_B.Haltelinie_l_Basis[1]              = 0.0;
  Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si[0] = 7;
  Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si[1] = 2;
  memset(&Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_da[0],
         0,
         14U * sizeof(real_T));
  memset(&Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da[0],
         0,
         14U * sizeof(real_T));
  Spurerkennung_B.Haltelinie_r_Basis_idx_0 = 0.0;
  Spurerkennung_B.Haltelinie_r_Basis_idx_1 = 0.0;
  Spurerkennung_B.P_size[0]                = 100;
  Spurerkennung_B.P_size[1]                = 2;
  memset(&Spurerkennung_B.P_data[0], 0, 200U * sizeof(real_T));
  memset(&Spurerkennung_B.Pm_data[0], 0, 200U * sizeof(real_T));
  memset(&Spurerkennung_B.Pr_data[0], 0, 200U * sizeof(real_T));
  memset(&Spurerkennung_B.Pl_data[0], 0, 200U * sizeof(real_T));
  Spurerkennung_emxInit_real_T(&Ph, 2);
  Spurerkennung_B.r_size_l = Ph->size[0] * Ph->size[1];
  Ph->size[0]              = 100;
  Ph->size[1]              = 2;
  Spurer_emxEnsureCapacity_real_T(Ph, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 200;
       Spurerkennung_B.r_size_l++) {
    Ph->data[Spurerkennung_B.r_size_l] = 0.0;
  }

  Spurerkennung_emxInit_real_T(&Ph1, 2);
  Spurerkennung_B.r_size_l = Ph1->size[0] * Ph1->size[1];
  Ph1->size[0]             = 100;
  Ph1->size[1]             = 2;
  Spurer_emxEnsureCapacity_real_T(Ph1, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 200;
       Spurerkennung_B.r_size_l++) {
    Ph1->data[Spurerkennung_B.r_size_l] = 0.0;
  }

  Spurerkennung_emxInit_real_T(&Ph2, 2);
  Spurerkennung_B.r_size_l = Ph2->size[0] * Ph2->size[1];
  Ph2->size[0]             = 100;
  Ph2->size[1]             = 2;
  Spurer_emxEnsureCapacity_real_T(Ph2, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 200;
       Spurerkennung_B.r_size_l++) {
    Ph2->data[Spurerkennung_B.r_size_l] = 0.0;
  }

  Spurerkennung_B.km = 0.0;
  Spurerkennung_B.m  = fabs(2.0 * PolyKoef[0] + PolyKoef[1]);
  if (Spurerkennung_B.m > 1.0 && Spurerkennung_B.m < 4.75) {
    *Suchweite -= 5.0;
    Spurerkennung_DW.sharpCounter--;
  } else {
    *Suchweite += 2.0;
    Spurerkennung_DW.sharpCounter--;
  }

  if (Spurerkennung_DW.sharpCounter < 0.0) {
    Spurerkennung_DW.sharpCounter = 0.0;
  }

  if (*Suchweite < 100.0) {
    *Suchweite = 100.0;
  }

  if (*Suchweite > 150.0) {
    *Suchweite = 150.0;
  }

  if (Spurerkennung_B.m > 4.75) {
    Spurerkennung_DW.sharpCounter = 45.0;
  }

  if (Spurerkennung_DW.sharpCounter != 0.0) {
    *Suchweite = 70.0;
  }

  Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0] = image->size[0];
  Spurerkennung_B.Haltelinie_r_Koeff_Gerade[1] = image->size[1];
  Spurerkennung_emxInit_real_T(&b_y, 2);
  Spurerkennung_B.Y =
      static_cast<int32_T>(Spurerkennung_B.Haltelinie_r_Koeff_Gerade[1]);
  Spurerkennung_B.offset =
      static_cast<int32_T>(Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0]) - 225;
  Spurerkennung_B.kr = rt_roundd_snf(225.0 - *Suchweite + 1.0);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l = b_y->size[0] * b_y->size[1];
    b_y->size[0]             = 1;
    b_y->size[1]             = 1;
    Spurer_emxEnsureCapacity_real_T(b_y, Spurerkennung_B.r_size_l);
    b_y->data[0] = (rtNaN);
  } else if (225.0 < Spurerkennung_B.kr) {
    b_y->size[0] = 1;
    b_y->size[1] = 0;
  } else if (rtIsInf(Spurerkennung_B.kr)) {
    if (225.0 == Spurerkennung_B.kr) {
      Spurerkennung_B.r_size_l = b_y->size[0] * b_y->size[1];
      b_y->size[0]             = 1;
      b_y->size[1]             = 1;
      Spurer_emxEnsureCapacity_real_T(b_y, Spurerkennung_B.r_size_l);
      b_y->data[0] = (rtNaN);
    } else {
      Spurerkennung_B.r_size_l = b_y->size[0] * b_y->size[1];
      b_y->size[0]             = 1;
      b_y->size[1] =
          static_cast<int32_T>(floor((Spurerkennung_B.kr - 225.0) / -5.0)) + 1;
      Spurer_emxEnsureCapacity_real_T(b_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx =
          static_cast<int32_T>(floor((Spurerkennung_B.kr - 225.0) / -5.0));
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        b_y->data[Spurerkennung_B.r_size_l] =
            -5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) + 225.0;
      }
    }
  } else {
    Spurerkennung_B.r_size_l = b_y->size[0] * b_y->size[1];
    b_y->size[0]             = 1;
    b_y->size[1] =
        static_cast<int32_T>(floor((Spurerkennung_B.kr - 225.0) / -5.0)) + 1;
    Spurer_emxEnsureCapacity_real_T(b_y, Spurerkennung_B.r_size_l);
    Spurerkennung_B.loop_ub_tmp =
        static_cast<int32_T>(floor((Spurerkennung_B.kr - 225.0) / -5.0));
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.loop_ub_tmp;
         Spurerkennung_B.r_size_l++) {
      b_y->data[Spurerkennung_B.r_size_l] =
          -5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) + 225.0;
    }
  }

  Spurerkennung_B.kr                        = 2.0 * PolyKoef[0];
  Spurerkennung_B.varargin_1_tmp_size_idx_0 = b_y->size[1];
  Spurerkennung_B.c_idx                     = b_y->size[1];
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.varargin_1_tmp_data[Spurerkennung_B.r_size_l] =
        b_y->data[Spurerkennung_B.r_size_l];
  }

  Spurerkennung_polyval(PolyKoef,
                        b_y->data,
                        b_y->size,
                        Spurerkennung_B.tmp_data_k,
                        Spurerkennung_B.tmp_size);
  Spurerkennung_B.nx    = Spurerkennung_B.tmp_size[1];
  Spurerkennung_B.c_idx = Spurerkennung_B.tmp_size[1];
  if (0 <= Spurerkennung_B.c_idx - 1) {
    memcpy(&Spurerkennung_B.varargin_2_data[0],
           &Spurerkennung_B.tmp_data_k[0],
           Spurerkennung_B.c_idx * sizeof(real_T));
  }

  Spurerkennung_B.m = PolyKoef[1];
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.varargin_1_tmp_size_idx_0;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.varargin_3_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.kr *
            Spurerkennung_B.varargin_1_tmp_data[Spurerkennung_B.r_size_l] +
        Spurerkennung_B.m;
    Spurerkennung_B.result_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.varargin_1_tmp_data[Spurerkennung_B.r_size_l];
  }

  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.result_data[Spurerkennung_B.r_size_l +
                                Spurerkennung_B.varargin_1_tmp_size_idx_0] =
        Spurerkennung_B.varargin_2_data[Spurerkennung_B.r_size_l];
  }

  if (0 <= Spurerkennung_B.varargin_1_tmp_size_idx_0 - 1) {
    memcpy(&Spurerkennung_B.Basis_data[0],
           &Spurerkennung_B.varargin_1_tmp_data[0],
           Spurerkennung_B.varargin_1_tmp_size_idx_0 * sizeof(real_T));
  }

  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.varargin_1_tmp_size_idx_0;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.result_data[Spurerkennung_B.r_size_l +
                                Spurerkennung_B.varargin_1_tmp_size_idx_0 +
                                Spurerkennung_B.nx] =
        Spurerkennung_B.varargin_3_data[Spurerkennung_B.r_size_l];
  }

  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Basis_data[Spurerkennung_B.r_size_l +
                               Spurerkennung_B.varargin_1_tmp_size_idx_0] =
        Spurerkennung_B.varargin_2_data[Spurerkennung_B.r_size_l];
  }

  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.varargin_1_tmp_size_idx_0;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Basis_data[Spurerkennung_B.r_size_l +
                               Spurerkennung_B.varargin_1_tmp_size_idx_0 +
                               Spurerkennung_B.nx] =
        Spurerkennung_B.varargin_3_data[Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.loop_ub_tmp = b_y->size[1];
  Spurerkennung_B.c_idx       = b_y->size[0] * b_y->size[1] - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.c_x_data[Spurerkennung_B.r_size_l] =
        b_y->data[Spurerkennung_B.r_size_l] >= 205.0;
  }

  Spurerkennung_B.idx   = 0;
  Spurerkennung_B.b_idx = 0;
  exitg1                = false;
  while (!exitg1 && Spurerkennung_B.b_idx <= Spurerkennung_B.loop_ub_tmp - 1) {
    if (Spurerkennung_B.c_x_data[Spurerkennung_B.b_idx]) {
      Spurerkennung_B.idx++;
      Spurerkennung_B.ii_data[Spurerkennung_B.idx - 1] =
          static_cast<int8_T>((Spurerkennung_B.b_idx + 1));
      if (Spurerkennung_B.idx >= Spurerkennung_B.loop_ub_tmp) {
        exitg1 = true;
      } else {
        Spurerkennung_B.b_idx++;
      }
    } else {
      Spurerkennung_B.b_idx++;
    }
  }

  if (Spurerkennung_B.loop_ub_tmp == 1) {
    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.loop_ub_tmp = 0;
    }
  } else if (1 > Spurerkennung_B.idx) {
    Spurerkennung_B.loop_ub_tmp = 0;
  } else {
    Spurerkennung_B.loop_ub_tmp = Spurerkennung_B.idx;
  }

  Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
  if (0 <= Spurerkennung_B.c_idx) {
    memcpy(&Spurerkennung_B.h_data[0],
           &Spurerkennung_B.ii_data[0],
           (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
  }

  Spurerkennung_B.idx = Spurerkennung_B.h_data[Spurerkennung_B.loop_ub_tmp - 1];
  Spurerkennung_B.loop_ub_tmp = b_y->size[1];
  Spurerkennung_B.c_idx       = b_y->size[0] * b_y->size[1] - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.c_x_data[Spurerkennung_B.r_size_l] =
        b_y->data[Spurerkennung_B.r_size_l] <= 225.0 - (*Suchweite - 15.0);
  }

  Spurerkennung_B.b_idx = 0;
  Spurerkennung_B.c_idx = 0;
  exitg1                = false;
  while (!exitg1 && Spurerkennung_B.c_idx <= Spurerkennung_B.loop_ub_tmp - 1) {
    if (Spurerkennung_B.c_x_data[Spurerkennung_B.c_idx]) {
      Spurerkennung_B.b_idx++;
      Spurerkennung_B.ii_data[Spurerkennung_B.b_idx - 1] =
          static_cast<int8_T>((Spurerkennung_B.c_idx + 1));
      if (Spurerkennung_B.b_idx >= Spurerkennung_B.loop_ub_tmp) {
        exitg1 = true;
      } else {
        Spurerkennung_B.c_idx++;
      }
    } else {
      Spurerkennung_B.c_idx++;
    }
  }

  if (Spurerkennung_B.loop_ub_tmp == 1) {
    if (Spurerkennung_B.b_idx == 0) {
      Spurerkennung_B.loop_ub_tmp = 0;
    }
  } else if (1 > Spurerkennung_B.b_idx) {
    Spurerkennung_B.loop_ub_tmp = 0;
  } else {
    Spurerkennung_B.loop_ub_tmp = Spurerkennung_B.b_idx;
  }

  Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
  if (0 <= Spurerkennung_B.c_idx) {
    memcpy(&Spurerkennung_B.h_tmp_data[0],
           &Spurerkennung_B.ii_data[0],
           (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
  }

  Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
  if (0 <= Spurerkennung_B.c_idx) {
    memcpy(&Spurerkennung_B.e_x_tmp_data[0],
           &Spurerkennung_B.h_tmp_data[0],
           (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
  }

  Spurerkennung_B.nx = static_cast<int32_T>(
      floor((static_cast<real_T>(
                 (Spurerkennung_B.e_x_tmp_data[0] - Spurerkennung_B.idx)) +
             1.0) *
            5.0 / 25.0));
  Spurerkennung_B.b_idx = Spurerkennung_B.nx + 1;
  Spurerkennung_B.nx--;
  Spurerkennung_B.loop_ub_tmp = Spurerkennung_B.b_idx * 7 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.loop_ub_tmp;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.Rasterpunkte_y_size_idx_0 = Spurerkennung_B.nx + 2;
  Spurerkennung_B.loop_ub_tmp_m             = (Spurerkennung_B.nx + 2) * 7 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.loop_ub_tmp_m;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.k         = 1.0;
  Spurerkennung_B.nm1d2_tmp = static_cast<int32_T>(
      (static_cast<real_T>(
           (5 - Spurerkennung_B.idx + Spurerkennung_B.e_x_tmp_data[0])) /
       5.0));
  Spurerkennung_B.b_j = 0;
  while (Spurerkennung_B.b_j <= Spurerkennung_B.nm1d2_tmp - 1) {
    Spurerkennung_B.c_idx = Spurerkennung_B.b_j * 5 + Spurerkennung_B.idx - 1;
    Spurerkennung_B.m =
        Spurerkennung_B
            .result_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                         Spurerkennung_B.c_idx];
    Spurerkennung_Suchline_new(
        Spurerkennung_B.Basis_data[Spurerkennung_B.c_idx],
        Spurerkennung_B.Basis_data[Spurerkennung_B.c_idx +
                                   Spurerkennung_B.varargin_1_tmp_size_idx_0],
        Spurerkennung_B.m,
        1.0 / sqrt(1.0 + Spurerkennung_B.m * Spurerkennung_B.m),
        static_cast<real_T>(Spurerkennung_B.Y),
        Spurerkennung_B.r_data_d,
        Spurerkennung_B.c);
    Spurerkennung_B.k_tmp = static_cast<int32_T>(Spurerkennung_B.k);
    for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 7;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp +
                                          Spurerkennung_B.b_idx *
                                              Spurerkennung_B.r_size_l -
                                          1] =
          Spurerkennung_B.r_data_d[Spurerkennung_B.r_size_l];
      Spurerkennung_B
          .Rasterpunkte_y_data[Spurerkennung_B.k_tmp +
                               Spurerkennung_B.Rasterpunkte_y_size_idx_0 *
                                   Spurerkennung_B.r_size_l -
                               1] = Spurerkennung_B.c[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_B.k++;
    Spurerkennung_B.b_j++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  if (0 <= Spurerkennung_B.b_idx - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_idx * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  if (0 <= Spurerkennung_B.b_idx - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_idx * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&S_y, 2);
  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  Spurerkennung_emxInit_real_T(&c_y, 2);
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.nm1d2]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.nm1d2 + 1]);
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.nm1d2]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.nm1d2 + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  if (0 <= Spurerkennung_B.b_idx - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_idx * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  if (0 <= Spurerkennung_B.b_idx - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_idx * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f1, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f1->size[0] * Suchlinie_rechteSpur_x_f1->size[1];
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Suchlinie_rechteSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f1->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f1->size[0] * Suchlinie_rechteSpur_x_f1->size[1];
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Suchlinie_rechteSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f1->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Suchlinie_rechteSpur_x_f1->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f1->size[0] * Suchlinie_rechteSpur_x_f1->size[1];
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Suchlinie_rechteSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f1->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f1->size[0] * Suchlinie_rechteSpur_x_f1->size[1];
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f1->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f1->size[0] * Suchlinie_rechteSpur_x_f1->size[1];
    Suchlinie_rechteSpur_x_f1->size[0] = 1;
    Suchlinie_rechteSpur_x_f1->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f1->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f1
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f1->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f1, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f1->size[0] * Suchlinie_rechteSpur_y_f1->size[1];
  Suchlinie_rechteSpur_y_f1->size[0] = 1;
  Suchlinie_rechteSpur_y_f1->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f1,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f1->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_idx];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_idx];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.nm1d2 + Spurerkennung_B.b_idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.nm1d2 + Spurerkennung_B.Rasterpunkte_y_size_idx_0;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_idx];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_idx];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f2, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f2->size[0] * Suchlinie_rechteSpur_x_f2->size[1];
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Suchlinie_rechteSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f2->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f2->size[0] * Suchlinie_rechteSpur_x_f2->size[1];
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Suchlinie_rechteSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f2->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Suchlinie_rechteSpur_x_f2->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f2->size[0] * Suchlinie_rechteSpur_x_f2->size[1];
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Suchlinie_rechteSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f2->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f2->size[0] * Suchlinie_rechteSpur_x_f2->size[1];
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f2->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f2->size[0] * Suchlinie_rechteSpur_x_f2->size[1];
    Suchlinie_rechteSpur_x_f2->size[0] = 1;
    Suchlinie_rechteSpur_x_f2->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f2->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f2
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f2->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f2, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f2->size[0] * Suchlinie_rechteSpur_y_f2->size[1];
  Suchlinie_rechteSpur_y_f2->size[0] = 1;
  Suchlinie_rechteSpur_y_f2->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f2,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f2->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp =
        (Spurerkennung_B.b_idx << 1) + Spurerkennung_B.nm1d2;
    Spurerkennung_B.k = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        (Spurerkennung_B.Rasterpunkte_y_size_idx_0 << 1) +
        Spurerkennung_B.nm1d2;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f3, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f3->size[0] * Suchlinie_rechteSpur_x_f3->size[1];
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Suchlinie_rechteSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f3->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f3->size[0] * Suchlinie_rechteSpur_x_f3->size[1];
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Suchlinie_rechteSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f3->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Suchlinie_rechteSpur_x_f3->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f3->size[0] * Suchlinie_rechteSpur_x_f3->size[1];
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Suchlinie_rechteSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f3->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f3->size[0] * Suchlinie_rechteSpur_x_f3->size[1];
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f3->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f3->size[0] * Suchlinie_rechteSpur_x_f3->size[1];
    Suchlinie_rechteSpur_x_f3->size[0] = 1;
    Suchlinie_rechteSpur_x_f3->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f3->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f3
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f3->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f3, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f3->size[0] * Suchlinie_rechteSpur_y_f3->size[1];
  Suchlinie_rechteSpur_y_f3->size[0] = 1;
  Suchlinie_rechteSpur_y_f3->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f3,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f3->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_idx * 3 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 3 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f4, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f4->size[0] * Suchlinie_rechteSpur_x_f4->size[1];
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Suchlinie_rechteSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f4->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f4->size[0] * Suchlinie_rechteSpur_x_f4->size[1];
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Suchlinie_rechteSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f4->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Suchlinie_rechteSpur_x_f4->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f4->size[0] * Suchlinie_rechteSpur_x_f4->size[1];
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Suchlinie_rechteSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f4->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f4->size[0] * Suchlinie_rechteSpur_x_f4->size[1];
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f4->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f4->size[0] * Suchlinie_rechteSpur_x_f4->size[1];
    Suchlinie_rechteSpur_x_f4->size[0] = 1;
    Suchlinie_rechteSpur_x_f4->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f4->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f4
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f4->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f4, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f4->size[0] * Suchlinie_rechteSpur_y_f4->size[1];
  Suchlinie_rechteSpur_y_f4->size[0] = 1;
  Suchlinie_rechteSpur_y_f4->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f4,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f4->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp =
        (Spurerkennung_B.b_idx << 2) + Spurerkennung_B.nm1d2;
    Spurerkennung_B.k = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        (Spurerkennung_B.Rasterpunkte_y_size_idx_0 << 2) +
        Spurerkennung_B.nm1d2;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_idx << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f5, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f5->size[0] * Suchlinie_rechteSpur_x_f5->size[1];
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Suchlinie_rechteSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f5->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f5->size[0] * Suchlinie_rechteSpur_x_f5->size[1];
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Suchlinie_rechteSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f5->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Suchlinie_rechteSpur_x_f5->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f5->size[0] * Suchlinie_rechteSpur_x_f5->size[1];
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Suchlinie_rechteSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f5->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f5->size[0] * Suchlinie_rechteSpur_x_f5->size[1];
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f5->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f5->size[0] * Suchlinie_rechteSpur_x_f5->size[1];
    Suchlinie_rechteSpur_x_f5->size[0] = 1;
    Suchlinie_rechteSpur_x_f5->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f5->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f5
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f5->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f5, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f5->size[0] * Suchlinie_rechteSpur_y_f5->size[1];
  Suchlinie_rechteSpur_y_f5->size[0] = 1;
  Suchlinie_rechteSpur_y_f5->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f5,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f5->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_idx * 5 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 5 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f6, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f6->size[0] * Suchlinie_rechteSpur_x_f6->size[1];
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Suchlinie_rechteSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f6->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f6->size[0] * Suchlinie_rechteSpur_x_f6->size[1];
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Suchlinie_rechteSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f6->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Suchlinie_rechteSpur_x_f6->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f6->size[0] * Suchlinie_rechteSpur_x_f6->size[1];
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Suchlinie_rechteSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f6->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f6->size[0] * Suchlinie_rechteSpur_x_f6->size[1];
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f6->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f6->size[0] * Suchlinie_rechteSpur_x_f6->size[1];
    Suchlinie_rechteSpur_x_f6->size[0] = 1;
    Suchlinie_rechteSpur_x_f6->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f6->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f6
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f6->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f6, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f6->size[0] * Suchlinie_rechteSpur_y_f6->size[1];
  Suchlinie_rechteSpur_y_f6->size[0] = 1;
  Suchlinie_rechteSpur_y_f6->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f6,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f6->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr    = 0.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_idx * 6 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 6 + Spurerkennung_B.nm1d2;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k -= Spurerkennung_B.cdiff;
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_idx * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.c_idx = 1;
    } else {
      Spurerkennung_B.c_idx = 0;
      Spurerkennung_B.nm1d2 = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.nm1d2 <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nm1d2 - 1])) {
          Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2;
          exitg1                = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      }
    }

    if (Spurerkennung_B.c_idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx - 1];
      while (Spurerkennung_B.c_idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_x_f7, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f7->size[0] * Suchlinie_rechteSpur_x_f7->size[1];
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Suchlinie_rechteSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f7->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f7->size[0] * Suchlinie_rechteSpur_x_f7->size[1];
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Suchlinie_rechteSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f7->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Suchlinie_rechteSpur_x_f7->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f7->size[0] * Suchlinie_rechteSpur_x_f7->size[1];
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Suchlinie_rechteSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_rechteSpur_x_f7->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f7->size[0] * Suchlinie_rechteSpur_x_f7->size[1];
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Spurerkennung_B.c_idx              = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_rechteSpur_x_f7->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.c_idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.c_idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_rechteSpur_x_f7->size[0] * Suchlinie_rechteSpur_x_f7->size[1];
    Suchlinie_rechteSpur_x_f7->size[0] = 1;
    Suchlinie_rechteSpur_x_f7->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.c_idx + 1 > 0) {
      Suchlinie_rechteSpur_x_f7->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.c_idx + 1 > 1) {
        Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.c_idx] =
            Spurerkennung_B.k;
        Spurerkennung_B.nm1d2 = Spurerkennung_B.c_idx / 2;
        Spurerkennung_B.b_j   = 1;
        while (Spurerkennung_B.b_j - 1 <= Spurerkennung_B.nm1d2 - 2) {
          Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.b_j] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_j);
          Suchlinie_rechteSpur_x_f7
              ->data[Spurerkennung_B.c_idx - Spurerkennung_B.b_j] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_j));
          Spurerkennung_B.b_j++;
        }

        if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.c_idx) {
          Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.nm1d2] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.nm1d2] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.nm1d2);
          Suchlinie_rechteSpur_x_f7->data[Spurerkennung_B.nm1d2 + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.nm1d2));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_rechteSpur_y_f7, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_rechteSpur_y_f7->size[0] * Suchlinie_rechteSpur_y_f7->size[1];
  Suchlinie_rechteSpur_y_f7->size[0] = 1;
  Suchlinie_rechteSpur_y_f7->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_rechteSpur_y_f7,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_rechteSpur_y_f7->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_j = Spurerkennung_B.b_idx;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.loop_ub_tmp;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.Rasterpunkte_y_size_idx_0 = Spurerkennung_B.nx + 2;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.loop_ub_tmp_m;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.k     = 1.0;
  Spurerkennung_B.nm1d2 = 0;
  while (Spurerkennung_B.nm1d2 <= Spurerkennung_B.nm1d2_tmp - 1) {
    Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 * 5 + Spurerkennung_B.idx - 1;
    Spurerkennung_B.m =
        Spurerkennung_B
            .result_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                         Spurerkennung_B.c_idx];
    Spurerkennung_Suchline_new_b(
        Spurerkennung_B.Basis_data[Spurerkennung_B.c_idx],
        Spurerkennung_B.Basis_data[Spurerkennung_B.c_idx +
                                   Spurerkennung_B.varargin_1_tmp_size_idx_0],
        Spurerkennung_B.m,
        1.0 / sqrt(1.0 + Spurerkennung_B.m * Spurerkennung_B.m),
        static_cast<real_T>(Spurerkennung_B.Y),
        Spurerkennung_B.r_data_d,
        Spurerkennung_B.c);
    Spurerkennung_B.k_tmp = static_cast<int32_T>(Spurerkennung_B.k);
    for (Spurerkennung_B.r_size_l = 0; Spurerkennung_B.r_size_l < 7;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp +
                                          Spurerkennung_B.b_idx *
                                              Spurerkennung_B.r_size_l -
                                          1] =
          Spurerkennung_B.r_data_d[Spurerkennung_B.r_size_l];
      Spurerkennung_B
          .Rasterpunkte_y_data[Spurerkennung_B.k_tmp +
                               Spurerkennung_B.Rasterpunkte_y_size_idx_0 *
                                   Spurerkennung_B.r_size_l -
                               1] = Spurerkennung_B.c[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_B.k++;
    Spurerkennung_B.nm1d2++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_idx;
  if (0 <= Spurerkennung_B.b_idx - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_idx * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  if (0 <= Spurerkennung_B.b_j - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_j * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k =
        rt_roundd_snf(Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.idx]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.idx + 1]);
    Spurerkennung_B.kl =
        rt_roundd_snf(Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.idx]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.idx + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  if (0 <= Spurerkennung_B.b_j - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_j * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  if (0 <= Spurerkennung_B.b_j - 1) {
    memcpy(&Spurerkennung_B.b_varargin_1_data[0],
           &Spurerkennung_B.Rasterpunkte_x_data[0],
           Spurerkennung_B.b_j * sizeof(real_T));
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f1, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f1->size[0] * Suchlinie_linkeSpur_x_f1->size[1];
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Suchlinie_linkeSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f1->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f1->size[0] * Suchlinie_linkeSpur_x_f1->size[1];
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Suchlinie_linkeSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f1->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Suchlinie_linkeSpur_x_f1->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f1->size[0] * Suchlinie_linkeSpur_x_f1->size[1];
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Suchlinie_linkeSpur_x_f1->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f1->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f1->size[0] * Suchlinie_linkeSpur_x_f1->size[1];
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f1->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f1->size[0] * Suchlinie_linkeSpur_x_f1->size[1];
    Suchlinie_linkeSpur_x_f1->size[0] = 1;
    Suchlinie_linkeSpur_x_f1->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f1,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f1->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f1
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f1->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f1, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f1->size[0] * Suchlinie_linkeSpur_y_f1->size[1];
  Suchlinie_linkeSpur_y_f1->size[0] = 1;
  Suchlinie_linkeSpur_y_f1->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f1,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f1->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_j];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_j];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.idx + Spurerkennung_B.b_j;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.idx + Spurerkennung_B.Rasterpunkte_y_size_idx_0;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_j];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.r_size_l +
                                            Spurerkennung_B.b_j];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f2, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f2->size[0] * Suchlinie_linkeSpur_x_f2->size[1];
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Suchlinie_linkeSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f2->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f2->size[0] * Suchlinie_linkeSpur_x_f2->size[1];
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Suchlinie_linkeSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f2->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Suchlinie_linkeSpur_x_f2->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f2->size[0] * Suchlinie_linkeSpur_x_f2->size[1];
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Suchlinie_linkeSpur_x_f2->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f2->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f2->size[0] * Suchlinie_linkeSpur_x_f2->size[1];
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f2->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f2->size[0] * Suchlinie_linkeSpur_x_f2->size[1];
    Suchlinie_linkeSpur_x_f2->size[0] = 1;
    Suchlinie_linkeSpur_x_f2->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f2,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f2->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f2
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f2->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f2, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f2->size[0] * Suchlinie_linkeSpur_y_f2->size[1];
  Suchlinie_linkeSpur_y_f2->size[0] = 1;
  Suchlinie_linkeSpur_y_f2->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f2,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f2->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = (Spurerkennung_B.b_j << 1) + Spurerkennung_B.idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        (Spurerkennung_B.Rasterpunkte_y_size_idx_0 << 1) + Spurerkennung_B.idx;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 1) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f3, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f3->size[0] * Suchlinie_linkeSpur_x_f3->size[1];
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Suchlinie_linkeSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f3->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f3->size[0] * Suchlinie_linkeSpur_x_f3->size[1];
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Suchlinie_linkeSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f3->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Suchlinie_linkeSpur_x_f3->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f3->size[0] * Suchlinie_linkeSpur_x_f3->size[1];
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Suchlinie_linkeSpur_x_f3->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f3->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f3->size[0] * Suchlinie_linkeSpur_x_f3->size[1];
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f3->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f3->size[0] * Suchlinie_linkeSpur_x_f3->size[1];
    Suchlinie_linkeSpur_x_f3->size[0] = 1;
    Suchlinie_linkeSpur_x_f3->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f3,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f3->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f3
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f3->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f3, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f3->size[0] * Suchlinie_linkeSpur_y_f3->size[1];
  Suchlinie_linkeSpur_y_f3->size[0] = 1;
  Suchlinie_linkeSpur_y_f3->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f3,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f3->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_j * 3 + Spurerkennung_B.idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 3 + Spurerkennung_B.idx;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 3 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f4, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f4->size[0] * Suchlinie_linkeSpur_x_f4->size[1];
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Suchlinie_linkeSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f4->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f4->size[0] * Suchlinie_linkeSpur_x_f4->size[1];
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Suchlinie_linkeSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f4->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Suchlinie_linkeSpur_x_f4->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f4->size[0] * Suchlinie_linkeSpur_x_f4->size[1];
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Suchlinie_linkeSpur_x_f4->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f4->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f4->size[0] * Suchlinie_linkeSpur_x_f4->size[1];
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f4->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f4->size[0] * Suchlinie_linkeSpur_x_f4->size[1];
    Suchlinie_linkeSpur_x_f4->size[0] = 1;
    Suchlinie_linkeSpur_x_f4->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f4,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f4->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f4
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f4->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f4, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f4->size[0] * Suchlinie_linkeSpur_y_f4->size[1];
  Suchlinie_linkeSpur_y_f4->size[0] = 1;
  Suchlinie_linkeSpur_y_f4->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f4,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f4->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = (Spurerkennung_B.b_j << 2) + Spurerkennung_B.idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        (Spurerkennung_B.Rasterpunkte_y_size_idx_0 << 2) + Spurerkennung_B.idx;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[(Spurerkennung_B.b_j << 2) +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f5, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f5->size[0] * Suchlinie_linkeSpur_x_f5->size[1];
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Suchlinie_linkeSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f5->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f5->size[0] * Suchlinie_linkeSpur_x_f5->size[1];
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Suchlinie_linkeSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f5->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Suchlinie_linkeSpur_x_f5->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f5->size[0] * Suchlinie_linkeSpur_x_f5->size[1];
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Suchlinie_linkeSpur_x_f5->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f5->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f5->size[0] * Suchlinie_linkeSpur_x_f5->size[1];
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f5->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f5->size[0] * Suchlinie_linkeSpur_x_f5->size[1];
    Suchlinie_linkeSpur_x_f5->size[0] = 1;
    Suchlinie_linkeSpur_x_f5->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f5,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f5->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f5
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f5->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f5, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f5->size[0] * Suchlinie_linkeSpur_y_f5->size[1];
  Suchlinie_linkeSpur_y_f5->size[0] = 1;
  Suchlinie_linkeSpur_y_f5->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f5,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f5->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_j * 5 + Spurerkennung_B.idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 5 + Spurerkennung_B.idx;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 5 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f6, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f6->size[0] * Suchlinie_linkeSpur_x_f6->size[1];
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Suchlinie_linkeSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f6->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f6->size[0] * Suchlinie_linkeSpur_x_f6->size[1];
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Suchlinie_linkeSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f6->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Suchlinie_linkeSpur_x_f6->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f6->size[0] * Suchlinie_linkeSpur_x_f6->size[1];
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Suchlinie_linkeSpur_x_f6->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f6->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f6->size[0] * Suchlinie_linkeSpur_x_f6->size[1];
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f6->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.idx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f6->size[0] * Suchlinie_linkeSpur_x_f6->size[1];
    Suchlinie_linkeSpur_x_f6->size[0] = 1;
    Suchlinie_linkeSpur_x_f6->size[1] = Spurerkennung_B.idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f6,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.idx + 1 > 0) {
      Suchlinie_linkeSpur_x_f6->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.idx + 1 > 1) {
        Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.idx] = Spurerkennung_B.k;
        Spurerkennung_B.b_idx = Spurerkennung_B.idx / 2;
        Spurerkennung_B.c_idx = 1;
        while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.b_idx - 2) {
          Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.c_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.c_idx);
          Suchlinie_linkeSpur_x_f6
              ->data[Spurerkennung_B.idx - Spurerkennung_B.c_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.c_idx));
          Spurerkennung_B.c_idx++;
        }

        if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
          Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.b_idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f6->data[Spurerkennung_B.b_idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f6, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f6->size[0] * Suchlinie_linkeSpur_y_f6->size[1];
  Suchlinie_linkeSpur_y_f6->size[0] = 1;
  Suchlinie_linkeSpur_y_f6->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f6,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f6->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.idx = 1;
    } else {
      Spurerkennung_B.idx   = 0;
      Spurerkennung_B.b_idx = 2;
      exitg1                = false;
      while (!exitg1 &&
             Spurerkennung_B.b_idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.b_idx - 1])) {
          Spurerkennung_B.idx = Spurerkennung_B.b_idx;
          exitg1              = true;
        } else {
          Spurerkennung_B.b_idx++;
        }
      }
    }

    if (Spurerkennung_B.idx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1];
      while (Spurerkennung_B.idx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx];
        }

        Spurerkennung_B.idx++;
      }
    }
  }

  Spurerkennung_B.r_size_l = S_y->size[0] * S_y->size[1];
  S_y->size[0]             = 1;
  Spurerkennung_B.nm1d2 =
      static_cast<int32_T>((Spurerkennung_B.kr - Spurerkennung_B.kl));
  S_y->size[1] = Spurerkennung_B.nm1d2;
  Spurer_emxEnsureCapacity_real_T(S_y, Spurerkennung_B.r_size_l);
  Spurerkennung_B.c_idx = Spurerkennung_B.nm1d2 - 1;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    S_y->data[Spurerkennung_B.r_size_l] = (rtNaN);
  }

  Spurerkennung_B.kr  = 0.0;
  Spurerkennung_B.idx = 0;
  while (Spurerkennung_B.idx <= Spurerkennung_B.nx) {
    Spurerkennung_B.k_tmp = Spurerkennung_B.b_j * 6 + Spurerkennung_B.idx;
    Spurerkennung_B.k     = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp]);
    Spurerkennung_B.cdiff = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.k_tmp + 1]);
    Spurerkennung_B.r_size_l =
        Spurerkennung_B.Rasterpunkte_y_size_idx_0 * 6 + Spurerkennung_B.idx;
    Spurerkennung_B.kl = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l]);
    Spurerkennung_B.m = rt_roundd_snf(
        Spurerkennung_B.Rasterpunkte_y_data[Spurerkennung_B.r_size_l + 1]);
    if (!rtIsNaN(Spurerkennung_B.k) && !rtIsNaN(Spurerkennung_B.cdiff) &&
        !rtIsNaN(Spurerkennung_B.kl) && !rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.k = fabs(Spurerkennung_B.k - Spurerkennung_B.cdiff);
      Spurerkennung_B.m =
          (Spurerkennung_B.kl - Spurerkennung_B.m) / Spurerkennung_B.k;
      if (rtIsNaN(-Spurerkennung_B.k + 1.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (0.0 < -Spurerkennung_B.k + 1.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if (rtIsInf(-Spurerkennung_B.k + 1.0)) {
        if (-Spurerkennung_B.k + 1.0 == 0.0) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1] = static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0)) + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          Spurerkennung_B.c_idx =
              static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
          }
        }
      } else {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx =
            static_cast<int32_T>(-(-Spurerkennung_B.k + 1.0));
        c_y->size[1] = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              0.0 - static_cast<real_T>(Spurerkennung_B.r_size_l);
        }
      }

      Spurerkennung_B.c_idx    = c_y->size[0] * c_y->size[1];
      Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
      c_y->size[0]             = 1;
      Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx--;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        c_y->data[Spurerkennung_B.r_size_l] *= Spurerkennung_B.m;
      }

      Spurerkennung_round_d(c_y);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        S_y->data[static_cast<int32_T>(
                      (Spurerkennung_B.kr +
                       static_cast<real_T>((Spurerkennung_B.r_size_l + 1)))) -
                  1] = Spurerkennung_B.kl + c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.kr += Spurerkennung_B.k;
    }

    Spurerkennung_B.idx++;
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] <
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.nx = 1;
    } else {
      Spurerkennung_B.nx  = 0;
      Spurerkennung_B.idx = 2;
      exitg1              = false;
      while (!exitg1 &&
             Spurerkennung_B.idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1])) {
          Spurerkennung_B.nx = Spurerkennung_B.idx;
          exitg1             = true;
        } else {
          Spurerkennung_B.idx++;
        }
      }
    }

    if (Spurerkennung_B.nx == 0) {
      Spurerkennung_B.kr = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kr =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx - 1];
      while (Spurerkennung_B.nx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kr <
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx]) {
          Spurerkennung_B.kr =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx];
        }

        Spurerkennung_B.nx++;
      }
    }
  }

  Spurerkennung_B.b_varargin_1_size = Spurerkennung_B.b_j;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.b_j;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.r_size_l] =
        Spurerkennung_B.Rasterpunkte_x_data[Spurerkennung_B.b_j * 6 +
                                            Spurerkennung_B.r_size_l];
  }

  Spurerkennung_round(Spurerkennung_B.b_varargin_1_data,
                      &Spurerkennung_B.b_varargin_1_size);
  if (Spurerkennung_B.b_varargin_1_size <= 2) {
    if (Spurerkennung_B.b_varargin_1_size == 1) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else if (Spurerkennung_B.b_varargin_1_data[0] >
               Spurerkennung_B.b_varargin_1_data[1]) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
    } else if (rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[1])) {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[1];
      } else {
        Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
      }
    } else {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    }
  } else {
    if (!rtIsNaN(Spurerkennung_B.b_varargin_1_data[0])) {
      Spurerkennung_B.nx = 1;
    } else {
      Spurerkennung_B.nx  = 0;
      Spurerkennung_B.idx = 2;
      exitg1              = false;
      while (!exitg1 &&
             Spurerkennung_B.idx <= Spurerkennung_B.b_varargin_1_size) {
        if (!rtIsNaN(
                Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.idx - 1])) {
          Spurerkennung_B.nx = Spurerkennung_B.idx;
          exitg1             = true;
        } else {
          Spurerkennung_B.idx++;
        }
      }
    }

    if (Spurerkennung_B.nx == 0) {
      Spurerkennung_B.kl = Spurerkennung_B.b_varargin_1_data[0];
    } else {
      Spurerkennung_B.kl =
          Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx - 1];
      while (Spurerkennung_B.nx + 1 <= Spurerkennung_B.b_varargin_1_size) {
        if (Spurerkennung_B.kl >
            Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx]) {
          Spurerkennung_B.kl =
              Spurerkennung_B.b_varargin_1_data[Spurerkennung_B.nx];
        }

        Spurerkennung_B.nx++;
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_x_f7, 2);
  if (rtIsNaN(Spurerkennung_B.kr)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f7->size[0] * Suchlinie_linkeSpur_x_f7->size[1];
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Suchlinie_linkeSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f7->data[0] = (rtNaN);
  } else if (rtIsNaN(Spurerkennung_B.kl + 1.0)) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f7->size[0] * Suchlinie_linkeSpur_x_f7->size[1];
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Suchlinie_linkeSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f7->data[0] = (rtNaN);
  } else if (Spurerkennung_B.kr < Spurerkennung_B.kl + 1.0) {
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Suchlinie_linkeSpur_x_f7->size[1] = 0;
  } else if ((rtIsInf(Spurerkennung_B.kr) ||
              rtIsInf(Spurerkennung_B.kl + 1.0)) &&
             Spurerkennung_B.kl + 1.0 == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f7->size[0] * Suchlinie_linkeSpur_x_f7->size[1];
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Suchlinie_linkeSpur_x_f7->size[1] = 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    Suchlinie_linkeSpur_x_f7->data[0] = (rtNaN);
  } else if (floor(Spurerkennung_B.kr) == Spurerkennung_B.kr) {
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f7->size[0] * Suchlinie_linkeSpur_x_f7->size[1];
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Spurerkennung_B.c_idx             = static_cast<int32_T>(
        floor(-(Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr)));
    Suchlinie_linkeSpur_x_f7->size[1] = Spurerkennung_B.c_idx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.kr - static_cast<real_T>(Spurerkennung_B.r_size_l);
    }
  } else {
    Spurerkennung_B.m =
        floor((Spurerkennung_B.kl + 1.0 - Spurerkennung_B.kr) / -1.0 + 0.5);
    Spurerkennung_B.k     = Spurerkennung_B.kr + -Spurerkennung_B.m;
    Spurerkennung_B.cdiff = Spurerkennung_B.kl + 1.0 - Spurerkennung_B.k;
    Spurerkennung_B.u0    = fabs(Spurerkennung_B.kr);
    Spurerkennung_B.u1    = fabs(Spurerkennung_B.kl + 1.0);
    if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
        rtIsNaN(Spurerkennung_B.u1)) {
      Spurerkennung_B.u1 = Spurerkennung_B.u0;
    }

    if (fabs(Spurerkennung_B.cdiff) <
        4.4408920985006262E-16 * Spurerkennung_B.u1) {
      Spurerkennung_B.m++;
      Spurerkennung_B.k = Spurerkennung_B.kl + 1.0;
    } else if (Spurerkennung_B.cdiff > 0.0) {
      Spurerkennung_B.k = -(Spurerkennung_B.m - 1.0) + Spurerkennung_B.kr;
    } else {
      Spurerkennung_B.m++;
    }

    if (Spurerkennung_B.m >= 0.0) {
      Spurerkennung_B.nx = static_cast<int32_T>(Spurerkennung_B.m) - 1;
    } else {
      Spurerkennung_B.nx = -1;
    }

    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_x_f7->size[0] * Suchlinie_linkeSpur_x_f7->size[1];
    Suchlinie_linkeSpur_x_f7->size[0] = 1;
    Suchlinie_linkeSpur_x_f7->size[1] = Spurerkennung_B.nx + 1;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_x_f7,
                                    Spurerkennung_B.r_size_l);
    if (Spurerkennung_B.nx + 1 > 0) {
      Suchlinie_linkeSpur_x_f7->data[0] = Spurerkennung_B.kr;
      if (Spurerkennung_B.nx + 1 > 1) {
        Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.nx] = Spurerkennung_B.k;
        Spurerkennung_B.idx   = Spurerkennung_B.nx / 2;
        Spurerkennung_B.b_idx = 1;
        while (Spurerkennung_B.b_idx - 1 <= Spurerkennung_B.idx - 2) {
          Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.b_idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.b_idx);
          Suchlinie_linkeSpur_x_f7
              ->data[Spurerkennung_B.nx - Spurerkennung_B.b_idx] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.b_idx));
          Spurerkennung_B.b_idx++;
        }

        if (Spurerkennung_B.idx << 1 == Spurerkennung_B.nx) {
          Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.idx] =
              (Spurerkennung_B.kr + Spurerkennung_B.k) / 2.0;
        } else {
          Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.idx] =
              Spurerkennung_B.kr + -static_cast<real_T>(Spurerkennung_B.idx);
          Suchlinie_linkeSpur_x_f7->data[Spurerkennung_B.idx + 1] =
              Spurerkennung_B.k - (-static_cast<real_T>(Spurerkennung_B.idx));
        }
      }
    }
  }

  Spurerkennung_emxInit_real_T(&Suchlinie_linkeSpur_y_f7, 2);
  Spurerkennung_B.c_idx = S_y->size[1];
  Spurerkennung_B.r_size_l =
      Suchlinie_linkeSpur_y_f7->size[0] * Suchlinie_linkeSpur_y_f7->size[1];
  Suchlinie_linkeSpur_y_f7->size[0] = 1;
  Suchlinie_linkeSpur_y_f7->size[1] = Spurerkennung_B.c_idx;
  Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f7,
                                  Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Suchlinie_linkeSpur_y_f7->data[Spurerkennung_B.r_size_l] =
        S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
  }

  if (Suchlinie_linkeSpur_x_f1->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f1,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f1));
  }

  if (Suchlinie_linkeSpur_y_f1->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f1,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f1));
  }

  if (Suchlinie_rechteSpur_x_f1->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f1,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f1));
  }

  if (Suchlinie_rechteSpur_y_f1->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f1,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f1));
  }

  if (Suchlinie_linkeSpur_x_f2->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f2,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f2));
  }

  if (Suchlinie_linkeSpur_y_f2->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f2,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f2));
  }

  if (Suchlinie_rechteSpur_x_f2->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f2,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f2));
  }

  if (Suchlinie_rechteSpur_y_f2->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f2,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f2));
  }

  if (Suchlinie_linkeSpur_x_f3->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f3,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f3));
  }

  if (Suchlinie_linkeSpur_y_f3->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f3,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f3));
  }

  if (Suchlinie_rechteSpur_x_f3->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f3,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f3));
  }

  if (Suchlinie_rechteSpur_y_f3->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f3,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f3));
  }

  if (Suchlinie_linkeSpur_x_f4->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f4,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f4));
  }

  if (Suchlinie_linkeSpur_y_f4->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f4,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f4));
  }

  if (Suchlinie_rechteSpur_x_f4->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f4,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f4));
  }

  if (Suchlinie_rechteSpur_y_f4->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f4,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f4));
  }

  if (Suchlinie_linkeSpur_x_f5->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f5,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f5));
  }

  if (Suchlinie_linkeSpur_y_f5->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f5,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f5));
  }

  if (Suchlinie_rechteSpur_x_f5->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f5,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f5));
  }

  if (Suchlinie_rechteSpur_y_f5->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f5,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f5));
  }

  if (Suchlinie_linkeSpur_x_f6->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f6,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f6));
  }

  if (Suchlinie_linkeSpur_y_f6->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f6,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_y_f6));
  }

  if (Suchlinie_rechteSpur_x_f6->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f6,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f6));
  }

  if (Suchlinie_rechteSpur_y_f6->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f6,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f6));
  }

  if (Suchlinie_linkeSpur_x_f7->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_x_f7,
                                 !Spurerkennung_any(Suchlinie_linkeSpur_x_f7));
  }

  if (S_y->size[1] != 0) {
    Spurerkennung_B.c_idx = S_y->size[1];
    Spurerkennung_B.r_size_l =
        Suchlinie_linkeSpur_y_f7->size[0] * Suchlinie_linkeSpur_y_f7->size[1];
    Suchlinie_linkeSpur_y_f7->size[0] = 1;
    Suchlinie_linkeSpur_y_f7->size[1] = Spurerkennung_B.c_idx;
    Spurer_emxEnsureCapacity_real_T(Suchlinie_linkeSpur_y_f7,
                                    Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Suchlinie_linkeSpur_y_f7->data[Spurerkennung_B.r_size_l] =
          S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
    }

    Spurerkennung_emxInit_real_T(&S_y_0, 2);
    Spurerkennung_B.c_idx    = S_y->size[1];
    Spurerkennung_B.r_size_l = S_y_0->size[0] * S_y_0->size[1];
    S_y_0->size[0]           = 1;
    S_y_0->size[1]           = Spurerkennung_B.c_idx;
    Spurer_emxEnsureCapacity_real_T(S_y_0, Spurerkennung_B.r_size_l);
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      S_y_0->data[Spurerkennung_B.r_size_l] =
          S_y->data[S_y->size[0] * Spurerkennung_B.r_size_l];
    }

    Spurerkennung_nullAssignment(Suchlinie_linkeSpur_y_f7,
                                 !Spurerkennung_any(S_y_0));
    Spurerkennung_emxFree_real_T(&S_y_0);
  }

  Spurerkennung_emxFree_real_T(&S_y);
  if (Suchlinie_rechteSpur_x_f7->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_x_f7,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_x_f7));
  }

  if (Suchlinie_rechteSpur_y_f7->size[1] != 0) {
    Spurerkennung_nullAssignment(Suchlinie_rechteSpur_y_f7,
                                 !Spurerkennung_any(Suchlinie_rechteSpur_y_f7));
  }

  Spurerkennung_B.kr = 0.0;
  if (Suchlinie_rechteSpur_x_f1->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f1->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f1,
                             Suchlinie_rechteSpur_y_f1,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f1);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f1);
  Spurerkennung_emxInit_boolean_T(&tmp_e, 2);
  Spurerkennung_B.r_size_l = tmp_e->size[0] * tmp_e->size[1];
  tmp_e->size[0]           = 1;
  tmp_e->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_e, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_e->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_e)) {
    Spurerkennung_B.kr       = 1.0;
    Spurerkennung_B.r_size_l = 0;
    for (Spurerkennung_B.nm1d2 = 0; Spurerkennung_B.nm1d2 < Spurerkennung_B.nx;
         Spurerkennung_B.nm1d2++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.nm1d2];
      Spurerkennung_B.r_size_l += 7;
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_e);
  if (Suchlinie_rechteSpur_x_f2->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f2->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f2,
                             Suchlinie_rechteSpur_y_f2,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f2);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f2);
  Spurerkennung_emxInit_boolean_T(&tmp_d, 2);
  Spurerkennung_B.r_size_l = tmp_d->size[0] * tmp_d->size[1];
  tmp_d->size[0]           = 1;
  tmp_d->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_d, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_d->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_d)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_d);
  if (Suchlinie_rechteSpur_x_f3->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f3->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f3,
                             Suchlinie_rechteSpur_y_f3,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f3);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f3);
  Spurerkennung_emxInit_boolean_T(&tmp_c, 2);
  Spurerkennung_B.r_size_l = tmp_c->size[0] * tmp_c->size[1];
  tmp_c->size[0]           = 1;
  tmp_c->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_c, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_c->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_c)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_c);
  if (Suchlinie_rechteSpur_x_f4->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f4->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f4,
                             Suchlinie_rechteSpur_y_f4,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f4);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f4);
  Spurerkennung_emxInit_boolean_T(&tmp_b, 2);
  Spurerkennung_B.r_size_l = tmp_b->size[0] * tmp_b->size[1];
  tmp_b->size[0]           = 1;
  tmp_b->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_b, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_b->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_b)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_b);
  if (Suchlinie_rechteSpur_x_f5->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f5->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f5,
                             Suchlinie_rechteSpur_y_f5,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f5);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f5);
  Spurerkennung_emxInit_boolean_T(&tmp_a, 2);
  Spurerkennung_B.r_size_l = tmp_a->size[0] * tmp_a->size[1];
  tmp_a->size[0]           = 1;
  tmp_a->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_a, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_a->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_a)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_a);
  if (Suchlinie_rechteSpur_x_f6->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f6->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f6,
                             Suchlinie_rechteSpur_y_f6,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f6);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f6);
  Spurerkennung_emxInit_boolean_T(&tmp_9, 2);
  Spurerkennung_B.r_size_l = tmp_9->size[0] * tmp_9->size[1];
  tmp_9->size[0]           = 1;
  tmp_9->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_9, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_9->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_9)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_9);
  if (Suchlinie_rechteSpur_x_f7->size[1] != 0 &&
      Suchlinie_rechteSpur_y_f7->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_rechteSpur_x_f7,
                             Suchlinie_rechteSpur_y_f7,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_y_f7);
  Spurerkennung_emxFree_real_T(&Suchlinie_rechteSpur_x_f7);
  Spurerkennung_emxInit_boolean_T(&tmp_8, 2);
  Spurerkennung_B.r_size_l = tmp_8->size[0] * tmp_8->size[1];
  tmp_8->size[0]           = 1;
  tmp_8->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_8, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_8->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_8)) {
    Spurerkennung_B.kr++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kr) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_8);
  Spurerkennung_B.kl = 0.0;
  if (Suchlinie_linkeSpur_x_f1->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f1->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f1,
                             Suchlinie_linkeSpur_y_f1,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f1);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f1);
  Spurerkennung_emxInit_boolean_T(&tmp_7, 2);
  Spurerkennung_B.r_size_l = tmp_7->size[0] * tmp_7->size[1];
  tmp_7->size[0]           = 1;
  tmp_7->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_7, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_7->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_7)) {
    Spurerkennung_B.kl       = 1.0;
    Spurerkennung_B.r_size_l = 0;
    for (Spurerkennung_B.nm1d2 = 0; Spurerkennung_B.nm1d2 < Spurerkennung_B.nx;
         Spurerkennung_B.nm1d2++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.nm1d2];
      Spurerkennung_B.r_size_l += 7;
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_7);
  if (Suchlinie_linkeSpur_x_f2->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f2->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f2,
                             Suchlinie_linkeSpur_y_f2,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f2);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f2);
  Spurerkennung_emxInit_boolean_T(&tmp_6, 2);
  Spurerkennung_B.r_size_l = tmp_6->size[0] * tmp_6->size[1];
  tmp_6->size[0]           = 1;
  tmp_6->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_6, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_6->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_6)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_6);
  if (Suchlinie_linkeSpur_x_f3->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f3->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f3,
                             Suchlinie_linkeSpur_y_f3,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f3);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f3);
  Spurerkennung_emxInit_boolean_T(&tmp_5, 2);
  Spurerkennung_B.r_size_l = tmp_5->size[0] * tmp_5->size[1];
  tmp_5->size[0]           = 1;
  tmp_5->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_5, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_5->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_5)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_5);
  if (Suchlinie_linkeSpur_x_f4->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f4->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f4,
                             Suchlinie_linkeSpur_y_f4,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f4);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f4);
  Spurerkennung_emxInit_boolean_T(&tmp_4, 2);
  Spurerkennung_B.r_size_l = tmp_4->size[0] * tmp_4->size[1];
  tmp_4->size[0]           = 1;
  tmp_4->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_4, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_4->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_4)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_4);
  if (Suchlinie_linkeSpur_x_f5->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f5->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f5,
                             Suchlinie_linkeSpur_y_f5,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f5);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f5);
  Spurerkennung_emxInit_boolean_T(&tmp_3, 2);
  Spurerkennung_B.r_size_l = tmp_3->size[0] * tmp_3->size[1];
  tmp_3->size[0]           = 1;
  tmp_3->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_3, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_3->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_3)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_3);
  if (Suchlinie_linkeSpur_x_f6->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f6->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f6,
                             Suchlinie_linkeSpur_y_f6,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f6);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f6);
  Spurerkennung_emxInit_boolean_T(&tmp_2, 2);
  Spurerkennung_B.r_size_l = tmp_2->size[0] * tmp_2->size[1];
  tmp_2->size[0]           = 1;
  tmp_2->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_2, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_2->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_2)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_2);
  if (Suchlinie_linkeSpur_x_f7->size[1] != 0 &&
      Suchlinie_linkeSpur_y_f7->size[1] != 0) {
    Spurerkennung_Punkt2_new(Suchlinie_linkeSpur_x_f7,
                             Suchlinie_linkeSpur_y_f7,
                             image,
                             &Spurerkennung_B.Px_data[0],
                             &Spurerkennung_B.Py_data[0]);
    Spurerkennung_B.nx  = 1;
    Spurerkennung_B.idx = 1;
  } else {
    Spurerkennung_B.nx         = 2;
    Spurerkennung_B.idx        = 2;
    Spurerkennung_B.Px_data[0] = (rtNaN);
    Spurerkennung_B.Py_data[0] = (rtNaN);
    Spurerkennung_B.Px_data[1] = (rtNaN);
    Spurerkennung_B.Py_data[1] = (rtNaN);
  }

  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_y_f7);
  Spurerkennung_emxFree_real_T(&Suchlinie_linkeSpur_x_f7);
  Spurerkennung_emxInit_boolean_T(&tmp_1, 2);
  Spurerkennung_B.r_size_l = tmp_1->size[0] * tmp_1->size[1];
  tmp_1->size[0]           = 1;
  tmp_1->size[1]           = Spurerkennung_B.nx;
  Spu_emxEnsureCapacity_boolean_T(tmp_1, Spurerkennung_B.r_size_l);
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
       Spurerkennung_B.r_size_l++) {
    tmp_1->data[Spurerkennung_B.r_size_l] =
        !rtIsNaN(Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l]);
  }

  if (Spurerkennung_ifWhileCond(tmp_1)) {
    Spurerkennung_B.kl++;
    Spurerkennung_B.b_idx = static_cast<int32_T>(Spurerkennung_B.kl) - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.nx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * Spurerkennung_B.r_size_l] =
          Spurerkennung_B.Px_data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.b_idx +
                                           7 * (Spurerkennung_B.r_size_l +
                                                Spurerkennung_B.nx)] =
          Spurerkennung_B.Py_data[Spurerkennung_B.r_size_l];
    }
  }

  Spurerkennung_emxFree_boolean_T(&tmp_1);
  Spurerkennung_B.nx        = 0;
  *Haltelinie               = -42.0;
  Spurerkennung_B.r_size[0] = 7;
  Spurerkennung_B.r_size[1] = 2;
  memcpy(&Spurerkennung_B.r_data[0],
         &Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da[0],
         14U * sizeof(real_T));
  Spurerkennung_any_f(Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da,
                      Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si,
                      Spurerkennung_B.tmp_data_g,
                      &Spurerkennung_B.b_varargin_1_size);
  Spurerkennung_B.tmp_size_o3 = Spurerkennung_B.b_varargin_1_size;
  Spurerkennung_B.c_idx       = Spurerkennung_B.b_varargin_1_size;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.tmp_data_lt[Spurerkennung_B.r_size_l] =
        !Spurerkennung_B.tmp_data_g[Spurerkennung_B.r_size_l];
  }

  Spurerkennung_nullAssignment_a(Spurerkennung_B.r_data,
                                 Spurerkennung_B.r_size,
                                 Spurerkennung_B.tmp_data_lt,
                                 &Spurerkennung_B.tmp_size_o3);
  Spurerkennung_B.c_idx =
      Spurerkennung_B.r_size[0] * Spurerkennung_B.r_size[1] - 1;
  if (0 <= Spurerkennung_B.c_idx) {
    memcpy(&Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da[0],
           &Spurerkennung_B.r_data[0],
           (Spurerkennung_B.c_idx + 1) * sizeof(real_T));
  }

  Spurerkennung_emxInit_real_T(&d_y, 2);
  if (Spurerkennung_B.r_size[0] == 0) {
    Spurerkennung_B.r_size_l = 0;
  } else if (Spurerkennung_B.r_size[0] > 2) {
    Spurerkennung_B.r_size_l = Spurerkennung_B.r_size[0];
  } else {
    Spurerkennung_B.r_size_l = 2;
  }

  if (Spurerkennung_B.r_size_l >= 3) {
    if (Spurerkennung_B.r_size[0] == 0) {
      Spurerkennung_B.idx = 0;
    } else if (Spurerkennung_B.r_size[0] > 2) {
      Spurerkennung_B.idx = Spurerkennung_B.r_size[0];
    } else {
      Spurerkennung_B.idx = 2;
    }

    Spurerkennung_B.c_idx       = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_e[0] = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_e[1] = 2;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.r_data_p[Spurerkennung_B.r_size_l] =
          Spurerkennung_B
              .r_data[Spurerkennung_B.r_size_l + Spurerkennung_B.r_size[0]];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .r_data_p[Spurerkennung_B.r_size_l + Spurerkennung_B.c_idx] = 1.0;
    }

    Spurerkennung_B.c_idx    = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_c = Spurerkennung_B.r_size[0];
    if (0 <= Spurerkennung_B.c_idx - 1) {
      memcpy(&Spurerkennung_B.r_data_d[0],
             &Spurerkennung_B.r_data[0],
             Spurerkennung_B.c_idx * sizeof(real_T));
    }

    Spurerkennung_mldivide(Spurerkennung_B.r_data_p,
                           Spurerkennung_B.r_size_e,
                           Spurerkennung_B.r_data_d,
                           &Spurerkennung_B.r_size_c,
                           Spurerkennung_B.Haltelinie_r_Koeff_Gerade);
    Spurerkennung_B.c_idx                         = Spurerkennung_B.r_size[0];
    Spurerkennung_B.b_idx                         = Spurerkennung_B.r_size[0];
    Spurerkennung_B.Haltelinie_r_Punkte_G_size[0] = Spurerkennung_B.r_size[0];
    Spurerkennung_B.Haltelinie_r_Punkte_G_size[1] = 2;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.Haltelinie_r_Punkte_G_data[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.r_data[Spurerkennung_B.r_size_l +
                                 Spurerkennung_B.r_size[0]] *
              Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0] +
          Spurerkennung_B.Haltelinie_r_Koeff_Gerade[1];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.Haltelinie_r_Punkte_G_data[Spurerkennung_B.r_size_l +
                                                 Spurerkennung_B.c_idx] =
          Spurerkennung_B
              .r_data[Spurerkennung_B.r_size_l + Spurerkennung_B.r_size[0]];
    }

    Spurerkennung_B.r_size[1] = 2;
    Spurerkennung_B.c_idx     = (Spurerkennung_B.r_size[0] << 1) - 1;
    if (0 <= Spurerkennung_B.c_idx) {
      memcpy(&Spurerkennung_B.r_data[0],
             &Spurerkennung_B.Haltelinie_r_Punkte_G_data[0],
             (Spurerkennung_B.c_idx + 1) * sizeof(real_T));
    }

    Spurerkennung_any_f(Spurerkennung_B.Haltelinie_r_Punkte_G_data,
                        Spurerkennung_B.Haltelinie_r_Punkte_G_size,
                        Spurerkennung_B.tmp_data_g,
                        &Spurerkennung_B.b_varargin_1_size);
    Spurerkennung_B.tmp_size_g = Spurerkennung_B.b_varargin_1_size;
    Spurerkennung_B.c_idx      = Spurerkennung_B.b_varargin_1_size;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.tmp_data_lt[Spurerkennung_B.r_size_l] =
          !Spurerkennung_B.tmp_data_g[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_nullAssignment_a(Spurerkennung_B.r_data,
                                   Spurerkennung_B.r_size,
                                   Spurerkennung_B.tmp_data_lt,
                                   &Spurerkennung_B.tmp_size_g);
    Spurerkennung_B.c_idx     = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_ff = Spurerkennung_B.r_size[0];
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.r_data_d[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.r_data[Spurerkennung_B.r_size_l] -
          Spurerkennung_B
              .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_power(Spurerkennung_B.r_data_d,
                        &Spurerkennung_B.r_size_ff,
                        Spurerkennung_B.varargin_2_data,
                        &Spurerkennung_B.b_varargin_1_size);
    if (Spurerkennung_B.r_size[0] == 0) {
      Spurerkennung_B.r_size_l = 0;
    } else if (Spurerkennung_B.r_size[0] > 2) {
      Spurerkennung_B.r_size_l = Spurerkennung_B.r_size[0];
    } else {
      Spurerkennung_B.r_size_l = 2;
    }

    Spurerkennung_B.m = Spurerkennung_sum(Spurerkennung_B.varargin_2_data,
                                          &Spurerkennung_B.b_varargin_1_size) /
                        static_cast<real_T>(Spurerkennung_B.r_size_l);
    *Haltelinie                 = 220.0 - Spurerkennung_B.r_data[0];
    Spurerkennung_B.loop_ub_tmp = b_y->size[1];
    Spurerkennung_B.c_idx       = b_y->size[0] * b_y->size[1] - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.c_x_data[Spurerkennung_B.r_size_l] =
          b_y->data[Spurerkennung_B.r_size_l] <= Spurerkennung_B.r_data[0];
    }

    Spurerkennung_B.b_idx = 0;
    Spurerkennung_B.c_idx = 0;
    exitg1                = false;
    while (!exitg1 &&
           Spurerkennung_B.c_idx <= Spurerkennung_B.loop_ub_tmp - 1) {
      if (Spurerkennung_B.c_x_data[Spurerkennung_B.c_idx]) {
        Spurerkennung_B.b_idx++;
        Spurerkennung_B.ii_data[Spurerkennung_B.b_idx - 1] =
            static_cast<int8_T>((Spurerkennung_B.c_idx + 1));
        if (Spurerkennung_B.b_idx >= Spurerkennung_B.loop_ub_tmp) {
          exitg1 = true;
        } else {
          Spurerkennung_B.c_idx++;
        }
      } else {
        Spurerkennung_B.c_idx++;
      }
    }

    if (Spurerkennung_B.loop_ub_tmp == 1) {
      if (Spurerkennung_B.b_idx == 0) {
        Spurerkennung_B.loop_ub_tmp = 0;
      }
    } else if (1 > Spurerkennung_B.b_idx) {
      Spurerkennung_B.loop_ub_tmp = 0;
    } else {
      Spurerkennung_B.loop_ub_tmp = Spurerkennung_B.b_idx;
    }

    Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
    if (0 <= Spurerkennung_B.c_idx) {
      memcpy(&Spurerkennung_B.tmp_data_g1[0],
             &Spurerkennung_B.ii_data[0],
             (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
    }

    Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
    if (0 <= Spurerkennung_B.c_idx) {
      memcpy(&Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0],
             &Spurerkennung_B.tmp_data_g1[0],
             (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
    }

    Spurerkennung_B.Haltelinie_r_Basis_idx_0 =
        Spurerkennung_B
            .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1];
    Spurerkennung_B.loop_ub_tmp =
        Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] +
        Spurerkennung_B.varargin_1_tmp_size_idx_0 - 1;
    Spurerkennung_B.Haltelinie_r_Basis_idx_1 =
        Spurerkennung_B.result_data[Spurerkennung_B.loop_ub_tmp];
    Spurerkennung_B.q_cdiff =
        Spurerkennung_B
            .Basis_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                        Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1];
    if (Spurerkennung_B.q_cdiff < 1.0) {
      if (fabs(Spurerkennung_B.Basis_data
                   [(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                    Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] +
               Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0]) < 0.5 &&
          Spurerkennung_B.m < 5.0) {
        Spurerkennung_B.nx = 1;
      }
    } else {
      if (fabs(fabs(Spurerkennung_B.q_cdiff +
                    Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0]) /
               Spurerkennung_B.q_cdiff) < 5.0 &&
          Spurerkennung_B.m < 5.0) {
        Spurerkennung_B.nx = 1;
      }
    }

    if (Spurerkennung_B.nx == 1) {
      Spurerkennung_B.Rasterpunkte_y_size_idx_0 =
          Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1;
      Spurerkennung_B.q_cdiff =
          Spurerkennung_B.Basis_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0];
      if (rtIsNaN(Spurerkennung_B
                      .Basis_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0])) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (rtIsNaN(Spurerkennung_B.Basis_data
                             [Spurerkennung_B.Rasterpunkte_y_size_idx_0] -
                         65.0)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (Spurerkennung_B
                     .result_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0] <
                 Spurerkennung_B.result_data[Spurerkennung_B
                                                 .Rasterpunkte_y_size_idx_0] -
                     65.0) {
        c_y->size[0] = 1;
        c_y->size[1] = 0;
      } else if ((rtIsInf(Spurerkennung_B.Basis_data
                              [Spurerkennung_B.Rasterpunkte_y_size_idx_0]) ||
                  rtIsInf(
                      Spurerkennung_B.Basis_data
                          [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] -
                      65.0)) &&
                 Spurerkennung_B.result_data
                             [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
                         65.0 ==
                     Spurerkennung_B.result_data
                         [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1]) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else if (floor(Spurerkennung_B.Basis_data
                           [Spurerkennung_B.Rasterpunkte_y_size_idx_0]) ==
                 Spurerkennung_B.result_data
                     [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1]) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        Spurerkennung_B.c_idx    = static_cast<int32_T>(floor(
            (Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
             65.0 -
             Spurerkennung_B
                 .result_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0]) /
            -5.0));
        c_y->size[1]             = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          c_y->data[Spurerkennung_B.r_size_l] =
              -5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) +
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0];
        }
      } else {
        Spurerkennung_B.k = floor(
            (Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
             65.0 -
             Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1]) /
                -5.0 +
            0.5);
        Spurerkennung_B.m =
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] +
            Spurerkennung_B.k * -5.0;
        Spurerkennung_B.cdiff =
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] -
            65.0 - Spurerkennung_B.m;
        Spurerkennung_B.u0 = fabs(
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1]);
        Spurerkennung_B.u1 = fabs(
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] -
            65.0);
        if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
            rtIsNaN(Spurerkennung_B.u1)) {
          Spurerkennung_B.u1 = Spurerkennung_B.u0;
        }

        if (fabs(Spurerkennung_B.cdiff) <
            4.4408920985006262E-16 * Spurerkennung_B.u1) {
          Spurerkennung_B.k++;
          Spurerkennung_B.m =
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1] -
              65.0;
        } else if (Spurerkennung_B.cdiff > 0.0) {
          Spurerkennung_B.m =
              (Spurerkennung_B.k - 1.0) * -5.0 +
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1];
        } else {
          Spurerkennung_B.k++;
        }

        if (Spurerkennung_B.k >= 0.0) {
          Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.k) - 1;
        } else {
          Spurerkennung_B.idx = -1;
        }

        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = Spurerkennung_B.idx + 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        if (Spurerkennung_B.idx + 1 > 0) {
          c_y->data[0] =
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1];
          if (Spurerkennung_B.idx + 1 > 1) {
            c_y->data[Spurerkennung_B.idx] = Spurerkennung_B.m;
            Spurerkennung_B.b_idx          = Spurerkennung_B.idx / 2;
            Spurerkennung_B.nm1d2          = 1;
            while (Spurerkennung_B.nm1d2 - 1 <= Spurerkennung_B.b_idx - 2) {
              Spurerkennung_B.k =
                  static_cast<real_T>(Spurerkennung_B.nm1d2) * -5.0;
              c_y->data[Spurerkennung_B.nm1d2] =
                  Spurerkennung_B.q_cdiff + Spurerkennung_B.k;
              c_y->data[Spurerkennung_B.idx - Spurerkennung_B.nm1d2] =
                  Spurerkennung_B.m - Spurerkennung_B.k;
              Spurerkennung_B.nm1d2++;
            }

            if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
              c_y->data[Spurerkennung_B.b_idx] =
                  (Spurerkennung_B.result_data
                       [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] +
                   Spurerkennung_B.m) /
                  2.0;
            } else {
              Spurerkennung_B.k =
                  static_cast<real_T>(Spurerkennung_B.b_idx) * -5.0;
              c_y->data[Spurerkennung_B.b_idx] =
                  Spurerkennung_B.result_data
                      [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] +
                  Spurerkennung_B.k;
              c_y->data[Spurerkennung_B.b_idx + 1] =
                  Spurerkennung_B.m - Spurerkennung_B.k;
            }
          }
        }
      }

      if (rtIsNaN(Spurerkennung_B
                      .Basis_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0])) {
        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        d_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        d_y->data[0] = (rtNaN);
      } else if (rtIsNaN(
                     Spurerkennung_B.Basis_data
                         [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] -
                     65.0)) {
        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        d_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        d_y->data[0] = (rtNaN);
      } else if (Spurerkennung_B.result_data
                     [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] <
                 Spurerkennung_B.result_data
                         [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] -
                     65.0) {
        d_y->size[0] = 1;
        d_y->size[1] = 0;
      } else if ((rtIsInf(Spurerkennung_B.Basis_data
                              [Spurerkennung_B.Rasterpunkte_y_size_idx_0]) ||
                  rtIsInf(
                      Spurerkennung_B.Basis_data
                          [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] -
                      65.0)) &&
                 Spurerkennung_B.result_data
                             [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
                         65.0 ==
                     Spurerkennung_B.result_data
                         [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1]) {
        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        d_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        d_y->data[0] = (rtNaN);
      } else if (floor(Spurerkennung_B.Basis_data
                           [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                            1]) ==
                 Spurerkennung_B.result_data
                     [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1]) {
        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        Spurerkennung_B.c_idx    = static_cast<int32_T>(floor(
            (Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
             65.0 -
             Spurerkennung_B
                 .result_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0]) /
            -5.0));
        d_y->size[1]             = Spurerkennung_B.c_idx + 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          d_y->data[Spurerkennung_B.r_size_l] =
              -5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) +
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0];
        }
      } else {
        Spurerkennung_B.k = floor(
            (Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1] -
             65.0 -
             Spurerkennung_B
                 .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                              1]) /
                -5.0 +
            0.5);
        Spurerkennung_B.m =
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] +
            Spurerkennung_B.k * -5.0;
        Spurerkennung_B.cdiff =
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] -
            65.0 - Spurerkennung_B.m;
        Spurerkennung_B.u0 = fabs(
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1]);
        Spurerkennung_B.u1 = fabs(
            Spurerkennung_B
                .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                             1] -
            65.0);
        if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
            rtIsNaN(Spurerkennung_B.u1)) {
          Spurerkennung_B.u1 = Spurerkennung_B.u0;
        }

        if (fabs(Spurerkennung_B.cdiff) <
            4.4408920985006262E-16 * Spurerkennung_B.u1) {
          Spurerkennung_B.k++;
          Spurerkennung_B.m =
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1] -
              65.0;
        } else if (Spurerkennung_B.cdiff > 0.0) {
          Spurerkennung_B.m =
              (Spurerkennung_B.k - 1.0) * -5.0 +
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1];
        } else {
          Spurerkennung_B.k++;
        }

        if (Spurerkennung_B.k >= 0.0) {
          Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.k) - 1;
        } else {
          Spurerkennung_B.idx = -1;
        }

        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        d_y->size[1]             = Spurerkennung_B.idx + 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        if (Spurerkennung_B.idx + 1 > 0) {
          d_y->data[0] =
              Spurerkennung_B
                  .result_data[Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] -
                               1];
          if (Spurerkennung_B.idx + 1 > 1) {
            d_y->data[Spurerkennung_B.idx] = Spurerkennung_B.m;
            Spurerkennung_B.b_idx          = Spurerkennung_B.idx / 2;
            Spurerkennung_B.nm1d2          = 1;
            while (Spurerkennung_B.nm1d2 - 1 <= Spurerkennung_B.b_idx - 2) {
              Spurerkennung_B.k =
                  static_cast<real_T>(Spurerkennung_B.nm1d2) * -5.0;
              d_y->data[Spurerkennung_B.nm1d2] =
                  Spurerkennung_B.q_cdiff + Spurerkennung_B.k;
              d_y->data[Spurerkennung_B.idx - Spurerkennung_B.nm1d2] =
                  Spurerkennung_B.m - Spurerkennung_B.k;
              Spurerkennung_B.nm1d2++;
            }

            if (Spurerkennung_B.b_idx << 1 == Spurerkennung_B.idx) {
              d_y->data[Spurerkennung_B.b_idx] =
                  (Spurerkennung_B.result_data
                       [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] +
                   Spurerkennung_B.m) /
                  2.0;
            } else {
              Spurerkennung_B.k =
                  static_cast<real_T>(Spurerkennung_B.b_idx) * -5.0;
              d_y->data[Spurerkennung_B.b_idx] =
                  Spurerkennung_B.result_data
                      [Spurerkennung_B.Haltelinie_r_Basis_tmp_data[0] - 1] +
                  Spurerkennung_B.k;
              d_y->data[Spurerkennung_B.b_idx + 1] =
                  Spurerkennung_B.m - Spurerkennung_B.k;
            }
          }
        }
      }

      Spurerkennung_emxInit_real_T(&tmp_0, 2);
      Spurerkennung_B.Px_data[0] =
          -Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0];
      Spurerkennung_B.Px_data[1] =
          Spurerkennung_B.Basis_data[Spurerkennung_B.loop_ub_tmp] +
          Spurerkennung_B
                  .Basis_data[Spurerkennung_B.Rasterpunkte_y_size_idx_0] *
              Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0];
      Spurerkennung_polyval_c(Spurerkennung_B.Px_data, d_y, tmp_0);
      Spurerkennung_B.r_size_l = Ph1->size[0] * Ph1->size[1];
      Ph1->size[0]             = c_y->size[1];
      Ph1->size[1]             = 2;
      Spurer_emxEnsureCapacity_real_T(Ph1, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        Ph1->data[Spurerkennung_B.r_size_l] =
            c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.c_idx = tmp_0->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        Ph1->data[Spurerkennung_B.r_size_l + Ph1->size[0]] =
            tmp_0->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_emxFree_real_T(&tmp_0);
    }
  }

  Spurerkennung_B.idx       = 0;
  Spurerkennung_B.m         = -42.0;
  Spurerkennung_B.r_size[0] = 7;
  Spurerkennung_B.r_size[1] = 2;
  memcpy(&Spurerkennung_B.r_data[0],
         &Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_da[0],
         14U * sizeof(real_T));
  Spurerkennung_any_f(Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_da,
                      Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_si,
                      Spurerkennung_B.tmp_data_g,
                      &Spurerkennung_B.b_varargin_1_size);
  Spurerkennung_B.tmp_size_iz = Spurerkennung_B.b_varargin_1_size;
  Spurerkennung_B.c_idx       = Spurerkennung_B.b_varargin_1_size;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.tmp_data_lt[Spurerkennung_B.r_size_l] =
        !Spurerkennung_B.tmp_data_g[Spurerkennung_B.r_size_l];
  }

  Spurerkennung_nullAssignment_a(Spurerkennung_B.r_data,
                                 Spurerkennung_B.r_size,
                                 Spurerkennung_B.tmp_data_lt,
                                 &Spurerkennung_B.tmp_size_iz);
  Spurerkennung_B.c_idx =
      Spurerkennung_B.r_size[0] * Spurerkennung_B.r_size[1] - 1;
  if (0 <= Spurerkennung_B.c_idx) {
    memcpy(&Spurerkennung_B.Haltelinie_l_PunkteSuchlinie_da[0],
           &Spurerkennung_B.r_data[0],
           (Spurerkennung_B.c_idx + 1) * sizeof(real_T));
  }

  if (Spurerkennung_B.r_size[0] == 0) {
    Spurerkennung_B.r_size_l = 0;
  } else if (Spurerkennung_B.r_size[0] > 2) {
    Spurerkennung_B.r_size_l = Spurerkennung_B.r_size[0];
  } else {
    Spurerkennung_B.r_size_l = 2;
  }

  if (Spurerkennung_B.r_size_l >= 3) {
    if (Spurerkennung_B.r_size[0] == 0) {
      Spurerkennung_B.b_idx = 0;
    } else if (Spurerkennung_B.r_size[0] > 2) {
      Spurerkennung_B.b_idx = Spurerkennung_B.r_size[0];
    } else {
      Spurerkennung_B.b_idx = 2;
    }

    Spurerkennung_B.c_idx       = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_a[0] = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_a[1] = 2;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.r_data_p[Spurerkennung_B.r_size_l] =
          Spurerkennung_B
              .r_data[Spurerkennung_B.r_size_l + Spurerkennung_B.r_size[0]];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .r_data_p[Spurerkennung_B.r_size_l + Spurerkennung_B.c_idx] = 1.0;
    }

    Spurerkennung_B.c_idx    = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_f = Spurerkennung_B.r_size[0];
    if (0 <= Spurerkennung_B.c_idx - 1) {
      memcpy(&Spurerkennung_B.r_data_d[0],
             &Spurerkennung_B.r_data[0],
             Spurerkennung_B.c_idx * sizeof(real_T));
    }

    Spurerkennung_mldivide(Spurerkennung_B.r_data_p,
                           Spurerkennung_B.r_size_a,
                           Spurerkennung_B.r_data_d,
                           &Spurerkennung_B.r_size_f,
                           Spurerkennung_B.Haltelinie_r_Koeff_Gerade);
    Spurerkennung_B.c_idx = Spurerkennung_B.r_size[0];
    Spurerkennung_B.b_idx = Spurerkennung_B.r_size[0];
    Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si[0] =
        Spurerkennung_B.r_size[0];
    Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si[1] = 2;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B
          .Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.r_data[Spurerkennung_B.r_size_l +
                                 Spurerkennung_B.r_size[0]] *
              Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0] +
          Spurerkennung_B.Haltelinie_r_Koeff_Gerade[1];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.b_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da[Spurerkennung_B.r_size_l +
                                                      Spurerkennung_B.c_idx] =
          Spurerkennung_B
              .r_data[Spurerkennung_B.r_size_l + Spurerkennung_B.r_size[0]];
    }

    Spurerkennung_B.r_size[1] = 2;
    Spurerkennung_B.c_idx     = (Spurerkennung_B.r_size[0] << 1) - 1;
    if (0 <= Spurerkennung_B.c_idx) {
      memcpy(&Spurerkennung_B.r_data[0],
             &Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da[0],
             (Spurerkennung_B.c_idx + 1) * sizeof(real_T));
    }

    Spurerkennung_any_f(Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_da,
                        Spurerkennung_B.Haltelinie_r_PunkteSuchlinie_si,
                        Spurerkennung_B.tmp_data_g,
                        &Spurerkennung_B.b_varargin_1_size);
    Spurerkennung_B.tmp_size_i = Spurerkennung_B.b_varargin_1_size;
    Spurerkennung_B.c_idx      = Spurerkennung_B.b_varargin_1_size;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.tmp_data_lt[Spurerkennung_B.r_size_l] =
          !Spurerkennung_B.tmp_data_g[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_nullAssignment_a(Spurerkennung_B.r_data,
                                   Spurerkennung_B.r_size,
                                   Spurerkennung_B.tmp_data_lt,
                                   &Spurerkennung_B.tmp_size_i);
    Spurerkennung_B.c_idx    = Spurerkennung_B.r_size[0];
    Spurerkennung_B.r_size_o = Spurerkennung_B.r_size[0];
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.r_data_d[Spurerkennung_B.r_size_l] =
          Spurerkennung_B.r_data[Spurerkennung_B.r_size_l] -
          Spurerkennung_B
              .Haltelinie_l_PunkteSuchlinie_da[Spurerkennung_B.r_size_l];
    }

    Spurerkennung_power(Spurerkennung_B.r_data_d,
                        &Spurerkennung_B.r_size_o,
                        Spurerkennung_B.varargin_2_data,
                        &Spurerkennung_B.b_varargin_1_size);
    if (Spurerkennung_B.r_size[0] == 0) {
      Spurerkennung_B.r_size_l = 0;
    } else if (Spurerkennung_B.r_size[0] > 2) {
      Spurerkennung_B.r_size_l = Spurerkennung_B.r_size[0];
    } else {
      Spurerkennung_B.r_size_l = 2;
    }

    Spurerkennung_B.k = Spurerkennung_sum(Spurerkennung_B.varargin_2_data,
                                          &Spurerkennung_B.b_varargin_1_size) /
                        static_cast<real_T>(Spurerkennung_B.r_size_l);
    Spurerkennung_B.cdiff =
        Spurerkennung_B.r_data[Spurerkennung_B.r_size[0] - 1];
    Spurerkennung_B.m           = 220.0 - Spurerkennung_B.cdiff;
    Spurerkennung_B.loop_ub_tmp = b_y->size[1];
    Spurerkennung_B.c_idx       = b_y->size[0] * b_y->size[1] - 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.c_x_data[Spurerkennung_B.r_size_l] =
          b_y->data[Spurerkennung_B.r_size_l] <= Spurerkennung_B.cdiff;
    }

    Spurerkennung_B.c_idx = 0;
    Spurerkennung_B.nm1d2 = 0;
    exitg1                = false;
    while (!exitg1 &&
           Spurerkennung_B.nm1d2 <= Spurerkennung_B.loop_ub_tmp - 1) {
      if (Spurerkennung_B.c_x_data[Spurerkennung_B.nm1d2]) {
        Spurerkennung_B.c_idx++;
        Spurerkennung_B.ii_data[Spurerkennung_B.c_idx - 1] =
            static_cast<int8_T>((Spurerkennung_B.nm1d2 + 1));
        if (Spurerkennung_B.c_idx >= Spurerkennung_B.loop_ub_tmp) {
          exitg1 = true;
        } else {
          Spurerkennung_B.nm1d2++;
        }
      } else {
        Spurerkennung_B.nm1d2++;
      }
    }

    if (Spurerkennung_B.loop_ub_tmp == 1) {
      if (Spurerkennung_B.c_idx == 0) {
        Spurerkennung_B.loop_ub_tmp = 0;
      }
    } else if (1 > Spurerkennung_B.c_idx) {
      Spurerkennung_B.loop_ub_tmp = 0;
    } else {
      Spurerkennung_B.loop_ub_tmp = Spurerkennung_B.c_idx;
    }

    Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
    if (0 <= Spurerkennung_B.c_idx) {
      memcpy(&Spurerkennung_B.tmp_data_m[0],
             &Spurerkennung_B.ii_data[0],
             (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
    }

    Spurerkennung_B.r_size_l = Spurerkennung_B.tmp_data_m[0];
    Spurerkennung_B.Haltelinie_l_Basis[0] =
        Spurerkennung_B.result_data[Spurerkennung_B.r_size_l - 1];
    Spurerkennung_B.Haltelinie_l_Basis[1] =
        Spurerkennung_B
            .result_data[Spurerkennung_B.r_size_l +
                         Spurerkennung_B.varargin_1_tmp_size_idx_0 - 1];
    Spurerkennung_B.q_cdiff =
        Spurerkennung_B
            .Basis_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                        Spurerkennung_B.tmp_data_m[0] - 1];
    if (Spurerkennung_B.q_cdiff < 1.0) {
      if (fabs(
              Spurerkennung_B
                  .Basis_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                              Spurerkennung_B.tmp_data_m[0] - 1] +
              Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0]) < 0.5 &&
          Spurerkennung_B.k < 5.0) {
        Spurerkennung_B.idx = 1;
      }
    } else {
      if (fabs(fabs(Spurerkennung_B.q_cdiff +
                    Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0]) /
               Spurerkennung_B.q_cdiff) < 5.0 &&
          Spurerkennung_B.k < 5.0) {
        Spurerkennung_B.idx = 1;
      }
    }

    if (Spurerkennung_B.idx == 1) {
      Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
      if (0 <= Spurerkennung_B.c_idx) {
        memcpy(&Spurerkennung_B.tmp_data_n[0],
               &Spurerkennung_B.tmp_data_m[0],
               (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
      }

      Spurerkennung_B.k_tmp = Spurerkennung_B.tmp_data_m[0] - 1;
      Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
      if (0 <= Spurerkennung_B.c_idx) {
        memcpy(&Spurerkennung_B.tmp_data_p[0],
               &Spurerkennung_B.tmp_data_m[0],
               (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
      }

      Spurerkennung_B.q_cdiff =
          Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_n[0] - 1];
      if (rtIsNaN(Spurerkennung_B.q_cdiff)) {
        Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
        c_y->size[0]             = 1;
        c_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
        c_y->data[0] = (rtNaN);
      } else {
        Spurerkennung_B.cdiff =
            Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_p[0] - 1] +
            65.0;
        if (rtIsNaN(Spurerkennung_B.cdiff)) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else if (Spurerkennung_B.result_data[Spurerkennung_B.k_tmp] + 65.0 <
                   Spurerkennung_B
                       .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          c_y->size[0] = 1;
          c_y->size[1] = 0;
        } else if ((rtIsInf(Spurerkennung_B.q_cdiff) ||
                    rtIsInf(Spurerkennung_B.cdiff)) &&
                   Spurerkennung_B
                               .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                           65.0 ==
                       Spurerkennung_B
                           .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          c_y->data[0] = (rtNaN);
        } else if (floor(Spurerkennung_B.q_cdiff) ==
                   Spurerkennung_B
                       .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          Spurerkennung_B.c_idx    = static_cast<int32_T>(floor(
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0 - Spurerkennung_B.result_data[Spurerkennung_B.k_tmp]) /
              5.0));
          c_y->size[1]             = Spurerkennung_B.c_idx + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            c_y->data[Spurerkennung_B.r_size_l] =
                5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) +
                Spurerkennung_B.result_data[Spurerkennung_B.k_tmp];
          }
        } else {
          Spurerkennung_B.q_ndbl = floor(
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0 -
               Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1]) /
                  5.0 +
              0.5);
          Spurerkennung_B.cdiff =
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
              Spurerkennung_B.q_ndbl * 5.0;
          Spurerkennung_B.q_cdiff =
              Spurerkennung_B.cdiff -
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0);
          Spurerkennung_B.u0 = fabs(
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1]);
          Spurerkennung_B.u1 = fabs(
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
              65.0);
          if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
              rtIsNaN(Spurerkennung_B.u1)) {
            Spurerkennung_B.u1 = Spurerkennung_B.u0;
          }

          if (fabs(Spurerkennung_B.q_cdiff) <
              4.4408920985006262E-16 * Spurerkennung_B.u1) {
            Spurerkennung_B.q_ndbl++;
            Spurerkennung_B.cdiff =
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                65.0;
          } else if (Spurerkennung_B.q_cdiff > 0.0) {
            Spurerkennung_B.cdiff =
                (Spurerkennung_B.q_ndbl - 1.0) * 5.0 +
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1];
          } else {
            Spurerkennung_B.q_ndbl++;
          }

          if (Spurerkennung_B.q_ndbl >= 0.0) {
            Spurerkennung_B.b_idx =
                static_cast<int32_T>(Spurerkennung_B.q_ndbl) - 1;
          } else {
            Spurerkennung_B.b_idx = -1;
          }

          Spurerkennung_B.r_size_l = c_y->size[0] * c_y->size[1];
          c_y->size[0]             = 1;
          c_y->size[1]             = Spurerkennung_B.b_idx + 1;
          Spurer_emxEnsureCapacity_real_T(c_y, Spurerkennung_B.r_size_l);
          if (Spurerkennung_B.b_idx + 1 > 0) {
            c_y->data[0] =
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1];
            if (Spurerkennung_B.b_idx + 1 > 1) {
              c_y->data[Spurerkennung_B.b_idx] = Spurerkennung_B.cdiff;
              Spurerkennung_B.nm1d2            = Spurerkennung_B.b_idx / 2;
              Spurerkennung_B.c_idx            = 1;
              while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.nm1d2 - 2) {
                Spurerkennung_B.q_ndbl =
                    static_cast<real_T>(Spurerkennung_B.c_idx) * 5.0;
                c_y->data[Spurerkennung_B.c_idx] =
                    Spurerkennung_B.Basis_data[Spurerkennung_B.k_tmp] +
                    Spurerkennung_B.q_ndbl;
                c_y->data[Spurerkennung_B.b_idx - Spurerkennung_B.c_idx] =
                    Spurerkennung_B.cdiff - Spurerkennung_B.q_ndbl;
                Spurerkennung_B.c_idx++;
              }

              if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.b_idx) {
                c_y->data[Spurerkennung_B.nm1d2] =
                    (Spurerkennung_B
                         .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                     Spurerkennung_B.cdiff) /
                    2.0;
              } else {
                Spurerkennung_B.q_ndbl =
                    static_cast<real_T>(Spurerkennung_B.nm1d2) * 5.0;
                c_y->data[Spurerkennung_B.nm1d2] =
                    Spurerkennung_B
                        .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                    Spurerkennung_B.q_ndbl;
                c_y->data[Spurerkennung_B.nm1d2 + 1] =
                    Spurerkennung_B.cdiff - Spurerkennung_B.q_ndbl;
              }
            }
          }
        }
      }

      Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
      if (0 <= Spurerkennung_B.c_idx) {
        memcpy(&Spurerkennung_B.tmp_data_l[0],
               &Spurerkennung_B.tmp_data_m[0],
               (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
      }

      Spurerkennung_B.k =
          Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_m[0] - 1];
      Spurerkennung_B.c_idx = Spurerkennung_B.loop_ub_tmp - 1;
      if (0 <= Spurerkennung_B.c_idx) {
        memcpy(&Spurerkennung_B.tmp_data_j[0],
               &Spurerkennung_B.tmp_data_m[0],
               (Spurerkennung_B.c_idx + 1) * sizeof(int8_T));
      }

      Spurerkennung_B.q_cdiff =
          Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_l[0] - 1];
      if (rtIsNaN(Spurerkennung_B.q_cdiff)) {
        Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
        d_y->size[0]             = 1;
        d_y->size[1]             = 1;
        Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
        d_y->data[0] = (rtNaN);
      } else {
        Spurerkennung_B.cdiff =
            Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_j[0] - 1] +
            65.0;
        if (rtIsNaN(Spurerkennung_B.cdiff)) {
          Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
          d_y->size[0]             = 1;
          d_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
          d_y->data[0] = (rtNaN);
        } else if (Spurerkennung_B
                           .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                       65.0 <
                   Spurerkennung_B
                       .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          d_y->size[0] = 1;
          d_y->size[1] = 0;
        } else if ((rtIsInf(Spurerkennung_B.q_cdiff) ||
                    rtIsInf(Spurerkennung_B.cdiff)) &&
                   Spurerkennung_B
                               .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                           65.0 ==
                       Spurerkennung_B
                           .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
          d_y->size[0]             = 1;
          d_y->size[1]             = 1;
          Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
          d_y->data[0] = (rtNaN);
        } else if (floor(Spurerkennung_B.q_cdiff) ==
                   Spurerkennung_B
                       .result_data[Spurerkennung_B.tmp_data_m[0] - 1]) {
          Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
          d_y->size[0]             = 1;
          Spurerkennung_B.c_idx    = static_cast<int32_T>(floor(
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0 - Spurerkennung_B.result_data[Spurerkennung_B.k_tmp]) /
              5.0));
          d_y->size[1]             = Spurerkennung_B.c_idx + 1;
          Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
          for (Spurerkennung_B.r_size_l = 0;
               Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
               Spurerkennung_B.r_size_l++) {
            d_y->data[Spurerkennung_B.r_size_l] =
                5.0 * static_cast<real_T>(Spurerkennung_B.r_size_l) +
                Spurerkennung_B.result_data[Spurerkennung_B.k_tmp];
          }
        } else {
          Spurerkennung_B.q_ndbl = floor(
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0 -
               Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1]) /
                  5.0 +
              0.5);
          Spurerkennung_B.cdiff =
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
              Spurerkennung_B.q_ndbl * 5.0;
          Spurerkennung_B.q_cdiff =
              Spurerkennung_B.cdiff -
              (Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
               65.0);
          Spurerkennung_B.u0 = fabs(
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1]);
          Spurerkennung_B.u1 = fabs(
              Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
              65.0);
          if (Spurerkennung_B.u0 > Spurerkennung_B.u1 ||
              rtIsNaN(Spurerkennung_B.u1)) {
            Spurerkennung_B.u1 = Spurerkennung_B.u0;
          }

          if (fabs(Spurerkennung_B.q_cdiff) <
              4.4408920985006262E-16 * Spurerkennung_B.u1) {
            Spurerkennung_B.q_ndbl++;
            Spurerkennung_B.cdiff =
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                65.0;
          } else if (Spurerkennung_B.q_cdiff > 0.0) {
            Spurerkennung_B.cdiff =
                (Spurerkennung_B.q_ndbl - 1.0) * 5.0 +
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1];
          } else {
            Spurerkennung_B.q_ndbl++;
          }

          if (Spurerkennung_B.q_ndbl >= 0.0) {
            Spurerkennung_B.b_idx =
                static_cast<int32_T>(Spurerkennung_B.q_ndbl) - 1;
          } else {
            Spurerkennung_B.b_idx = -1;
          }

          Spurerkennung_B.r_size_l = d_y->size[0] * d_y->size[1];
          d_y->size[0]             = 1;
          d_y->size[1]             = Spurerkennung_B.b_idx + 1;
          Spurer_emxEnsureCapacity_real_T(d_y, Spurerkennung_B.r_size_l);
          if (Spurerkennung_B.b_idx + 1 > 0) {
            d_y->data[0] =
                Spurerkennung_B.result_data[Spurerkennung_B.tmp_data_m[0] - 1];
            if (Spurerkennung_B.b_idx + 1 > 1) {
              d_y->data[Spurerkennung_B.b_idx] = Spurerkennung_B.cdiff;
              Spurerkennung_B.nm1d2            = Spurerkennung_B.b_idx / 2;
              Spurerkennung_B.c_idx            = 1;
              while (Spurerkennung_B.c_idx - 1 <= Spurerkennung_B.nm1d2 - 2) {
                Spurerkennung_B.q_ndbl =
                    static_cast<real_T>(Spurerkennung_B.c_idx) * 5.0;
                d_y->data[Spurerkennung_B.c_idx] =
                    Spurerkennung_B.k + Spurerkennung_B.q_ndbl;
                d_y->data[Spurerkennung_B.b_idx - Spurerkennung_B.c_idx] =
                    Spurerkennung_B.cdiff - Spurerkennung_B.q_ndbl;
                Spurerkennung_B.c_idx++;
              }

              if (Spurerkennung_B.nm1d2 << 1 == Spurerkennung_B.b_idx) {
                d_y->data[Spurerkennung_B.nm1d2] =
                    (Spurerkennung_B
                         .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                     Spurerkennung_B.cdiff) /
                    2.0;
              } else {
                Spurerkennung_B.q_ndbl =
                    static_cast<real_T>(Spurerkennung_B.nm1d2) * 5.0;
                d_y->data[Spurerkennung_B.nm1d2] =
                    Spurerkennung_B
                        .result_data[Spurerkennung_B.tmp_data_m[0] - 1] +
                    Spurerkennung_B.q_ndbl;
                d_y->data[Spurerkennung_B.nm1d2 + 1] =
                    Spurerkennung_B.cdiff - Spurerkennung_B.q_ndbl;
              }
            }
          }
        }
      }

      Spurerkennung_emxInit_real_T(&tmp, 2);
      Spurerkennung_B.Px_data[0] =
          -Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0];
      Spurerkennung_B.Px_data[1] =
          Spurerkennung_B
              .Basis_data[Spurerkennung_B.tmp_data_m[0] +
                          Spurerkennung_B.varargin_1_tmp_size_idx_0 - 1] +
          Spurerkennung_B.Basis_data[Spurerkennung_B.tmp_data_m[0] - 1] *
              Spurerkennung_B.Haltelinie_r_Koeff_Gerade[0];
      Spurerkennung_polyval_c(Spurerkennung_B.Px_data, d_y, tmp);
      Spurerkennung_B.r_size_l = Ph2->size[0] * Ph2->size[1];
      Ph2->size[0]             = c_y->size[1];
      Ph2->size[1]             = 2;
      Spurer_emxEnsureCapacity_real_T(Ph2, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx = c_y->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        Ph2->data[Spurerkennung_B.r_size_l] =
            c_y->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_B.c_idx = tmp->size[1];
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        Ph2->data[Spurerkennung_B.r_size_l + Ph2->size[0]] =
            tmp->data[Spurerkennung_B.r_size_l];
      }

      Spurerkennung_emxFree_real_T(&tmp);
    }
  }

  Spurerkennung_emxFree_real_T(&d_y);
  Spurerkennung_emxFree_real_T(&c_y);
  *Startline            = -42.0;
  Spurerkennung_B.b_idx = 0;
  if (Spurerkennung_B.idx != 0 && Spurerkennung_B.nx != 0) {
    Spurerkennung_B.k = Spurerkennung_B.Haltelinie_l_Basis[0] -
                        Spurerkennung_B.Haltelinie_r_Basis_idx_0;
    Spurerkennung_B.cdiff = Spurerkennung_B.Haltelinie_l_Basis[1] -
                            Spurerkennung_B.Haltelinie_r_Basis_idx_1;
    if (sqrt(Spurerkennung_B.k * Spurerkennung_B.k +
             Spurerkennung_B.cdiff * Spurerkennung_B.cdiff) <= 10.0) {
      Spurerkennung_B.b_idx                = 1;
      Spurerkennung_DW.startingLineCounter = 45.0;
      *Startline                = (*Haltelinie + Spurerkennung_B.m) * 0.5;
      Spurerkennung_B.nx        = 0;
      starting_line_position[0] = Spurerkennung_B.Haltelinie_r_Basis_idx_0;
      starting_line_position[1] = Spurerkennung_B.Haltelinie_r_Basis_idx_1;
    }
  }

  if (Spurerkennung_DW.startingLineCounter != 0.0) {
    Spurerkennung_B.nx = 0;
  }

  if (Spurerkennung_B.nx != 0) {
    Spurerkennung_DW.stoplineCounter = 45.0;
  } else {
    *Haltelinie = -42.0;
    Spurerkennung_DW.stoplineCounter--;
  }

  if (Spurerkennung_DW.stoplineCounter < 0.0) {
    Spurerkennung_DW.stoplineCounter = 0.0;
  }

  if (Spurerkennung_DW.startingLineCounter == 0.0) {
    Spurerkennung_B.k     = Ph1->data[0];
    Spurerkennung_B.c_idx = 1;
    while (Spurerkennung_B.c_idx + 1 <= Ph1->size[0]) {
      Spurerkennung_B.m = Ph1->data[Spurerkennung_B.c_idx];
      if (rtIsNaN(Spurerkennung_B.m)) {
        Spurerkennung_B.b0 = false;
      } else if (rtIsNaN(Spurerkennung_B.k)) {
        Spurerkennung_B.b0 = true;
      } else {
        Spurerkennung_B.b0 = Spurerkennung_B.k > Spurerkennung_B.m;
      }

      if (Spurerkennung_B.b0) {
        Spurerkennung_B.k = Ph1->data[Spurerkennung_B.c_idx];
      }

      Spurerkennung_B.c_idx++;
    }

    Spurerkennung_B.Haltelinie_r_Basis_idx_0 = Ph1->data[Ph1->size[0]];
    Spurerkennung_B.c_idx                    = 1;
    while (Spurerkennung_B.c_idx + 1 <= Ph1->size[0]) {
      Spurerkennung_B.m = Ph1->data[Spurerkennung_B.c_idx + Ph1->size[0]];
      if (rtIsNaN(Spurerkennung_B.m)) {
        Spurerkennung_B.b0 = false;
      } else if (rtIsNaN(Spurerkennung_B.Haltelinie_r_Basis_idx_0)) {
        Spurerkennung_B.b0 = true;
      } else {
        Spurerkennung_B.b0 =
            Spurerkennung_B.Haltelinie_r_Basis_idx_0 > Spurerkennung_B.m;
      }

      if (Spurerkennung_B.b0) {
        Spurerkennung_B.Haltelinie_r_Basis_idx_0 =
            Ph1->data[Spurerkennung_B.c_idx + Ph1->size[0]];
      }

      Spurerkennung_B.c_idx++;
    }

    Spurerkennung_B.db_minval_size_p5[0] = 1;
    Spurerkennung_B.db_minval_size_p5[1] = 2;
    Spurerkennung_B.db_minval_data_i[0]  = Spurerkennung_B.k == 0.0;
    Spurerkennung_B.db_minval_data_i[1] =
        Spurerkennung_B.Haltelinie_r_Basis_idx_0 == 0.0;
    Spurerkennung_B.db_minval_data.data = &Spurerkennung_B.db_minval_data_i[0];
    Spurerkennung_B.db_minval_data.size = &Spurerkennung_B.db_minval_size_p5[0];
    Spurerkennung_B.db_minval_data.allocatedSize = 2;
    Spurerkennung_B.db_minval_data.numDimensions = 2;
    Spurerkennung_B.db_minval_data.canFreeData   = false;
    if (Spurerkennung_ifWhileCond(&Spurerkennung_B.db_minval_data)) {
      Spurerkennung_B.r_size_l = Ph->size[0] * Ph->size[1];
      Ph->size[0]              = Ph2->size[0];
      Ph->size[1]              = 2;
      Spurer_emxEnsureCapacity_real_T(Ph, Spurerkennung_B.r_size_l);
      Spurerkennung_B.c_idx = Ph2->size[0] * Ph2->size[1] - 1;
      for (Spurerkennung_B.r_size_l = 0;
           Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
           Spurerkennung_B.r_size_l++) {
        Ph->data[Spurerkennung_B.r_size_l] =
            Ph2->data[Spurerkennung_B.r_size_l];
      }
    } else {
      Spurerkennung_B.k     = Ph2->data[0];
      Spurerkennung_B.c_idx = 1;
      while (Spurerkennung_B.c_idx + 1 <= Ph2->size[0]) {
        Spurerkennung_B.m = Ph2->data[Spurerkennung_B.c_idx];
        if (rtIsNaN(Spurerkennung_B.m)) {
          Spurerkennung_B.b0 = false;
        } else if (rtIsNaN(Spurerkennung_B.k)) {
          Spurerkennung_B.b0 = true;
        } else {
          Spurerkennung_B.b0 = Spurerkennung_B.k > Spurerkennung_B.m;
        }

        if (Spurerkennung_B.b0) {
          Spurerkennung_B.k = Ph2->data[Spurerkennung_B.c_idx];
        }

        Spurerkennung_B.c_idx++;
      }

      Spurerkennung_B.Haltelinie_r_Basis_idx_0 = Ph2->data[Ph2->size[0]];
      Spurerkennung_B.c_idx                    = 1;
      while (Spurerkennung_B.c_idx + 1 <= Ph2->size[0]) {
        Spurerkennung_B.m = Ph2->data[Spurerkennung_B.c_idx + Ph2->size[0]];
        if (rtIsNaN(Spurerkennung_B.m)) {
          Spurerkennung_B.b0 = false;
        } else if (rtIsNaN(Spurerkennung_B.Haltelinie_r_Basis_idx_0)) {
          Spurerkennung_B.b0 = true;
        } else {
          Spurerkennung_B.b0 =
              Spurerkennung_B.Haltelinie_r_Basis_idx_0 > Spurerkennung_B.m;
        }

        if (Spurerkennung_B.b0) {
          Spurerkennung_B.Haltelinie_r_Basis_idx_0 =
              Ph2->data[Spurerkennung_B.c_idx + Ph2->size[0]];
        }

        Spurerkennung_B.c_idx++;
      }

      Spurerkennung_B.db_minval_size_p[0] = 1;
      Spurerkennung_B.db_minval_size_p[1] = 2;
      Spurerkennung_B.db_minval_data_n[0] = Spurerkennung_B.k == 0.0;
      Spurerkennung_B.db_minval_data_n[1] =
          Spurerkennung_B.Haltelinie_r_Basis_idx_0 == 0.0;
      Spurerkennung_B.db_minval_data_d.data =
          &Spurerkennung_B.db_minval_data_n[0];
      Spurerkennung_B.db_minval_data_d.size =
          &Spurerkennung_B.db_minval_size_p[0];
      Spurerkennung_B.db_minval_data_d.allocatedSize = 2;
      Spurerkennung_B.db_minval_data_d.numDimensions = 2;
      Spurerkennung_B.db_minval_data_d.canFreeData   = false;
      if (Spurerkennung_ifWhileCond(&Spurerkennung_B.db_minval_data_d)) {
        Spurerkennung_B.r_size_l = Ph->size[0] * Ph->size[1];
        Ph->size[0]              = Ph1->size[0];
        Ph->size[1]              = 2;
        Spurer_emxEnsureCapacity_real_T(Ph, Spurerkennung_B.r_size_l);
        Spurerkennung_B.c_idx = Ph1->size[0] * Ph1->size[1] - 1;
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l <= Spurerkennung_B.c_idx;
             Spurerkennung_B.r_size_l++) {
          Ph->data[Spurerkennung_B.r_size_l] =
              Ph1->data[Spurerkennung_B.r_size_l];
        }
      } else {
        if (Ph1->size[0] != 0) {
          Spurerkennung_B.idx = Ph1->size[0];
        } else {
          Spurerkennung_B.idx = 0;
        }

        if (Ph2->size[0] != 0) {
          Spurerkennung_B.nm1d2 = Ph2->size[0];
        } else {
          Spurerkennung_B.nm1d2 = 0;
        }

        Spurerkennung_B.r_size_l = Ph->size[0] * Ph->size[1];
        Ph->size[0]              = Spurerkennung_B.idx + Spurerkennung_B.nm1d2;
        Ph->size[1]              = 2;
        Spurer_emxEnsureCapacity_real_T(Ph, Spurerkennung_B.r_size_l);
        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
             Spurerkennung_B.r_size_l++) {
          Ph->data[Spurerkennung_B.r_size_l] =
              Ph1->data[Spurerkennung_B.r_size_l];
        }

        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
             Spurerkennung_B.r_size_l++) {
          Ph->data[Spurerkennung_B.r_size_l + Ph->size[0]] =
              Ph1->data[Spurerkennung_B.r_size_l + Ph1->size[0]];
        }

        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l < Spurerkennung_B.nm1d2;
             Spurerkennung_B.r_size_l++) {
          Ph->data[Spurerkennung_B.r_size_l + Spurerkennung_B.idx] =
              Ph2->data[Spurerkennung_B.r_size_l];
        }

        for (Spurerkennung_B.r_size_l = 0;
             Spurerkennung_B.r_size_l < Spurerkennung_B.nm1d2;
             Spurerkennung_B.r_size_l++) {
          Ph->data[Spurerkennung_B.r_size_l + Spurerkennung_B.idx +
                   Ph->size[0]] =
              Ph2->data[Spurerkennung_B.r_size_l + Ph2->size[0]];
        }
      }
    }
  } else {
    Spurerkennung_DW.startingLineCounter--;
  }

  Spurerkennung_emxFree_real_T(&Ph2);
  Spurerkennung_emxFree_real_T(&Ph1);
  Spurerkennung_B.k     = Ph->data[0];
  Spurerkennung_B.c_idx = 1;
  while (Spurerkennung_B.c_idx + 1 <= Ph->size[0]) {
    Spurerkennung_B.m = Ph->data[Spurerkennung_B.c_idx];
    if (rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.b0 = false;
    } else if (rtIsNaN(Spurerkennung_B.k)) {
      Spurerkennung_B.b0 = true;
    } else {
      Spurerkennung_B.b0 = Spurerkennung_B.k > Spurerkennung_B.m;
    }

    if (Spurerkennung_B.b0) {
      Spurerkennung_B.k = Ph->data[Spurerkennung_B.c_idx];
    }

    Spurerkennung_B.c_idx++;
  }

  Spurerkennung_B.Haltelinie_r_Basis_idx_0 = Ph->data[Ph->size[0]];
  Spurerkennung_B.c_idx                    = 1;
  while (Spurerkennung_B.c_idx + 1 <= Ph->size[0]) {
    Spurerkennung_B.m = Ph->data[Spurerkennung_B.c_idx + Ph->size[0]];
    if (rtIsNaN(Spurerkennung_B.m)) {
      Spurerkennung_B.b0 = false;
    } else if (rtIsNaN(Spurerkennung_B.Haltelinie_r_Basis_idx_0)) {
      Spurerkennung_B.b0 = true;
    } else {
      Spurerkennung_B.b0 =
          Spurerkennung_B.Haltelinie_r_Basis_idx_0 > Spurerkennung_B.m;
    }

    if (Spurerkennung_B.b0) {
      Spurerkennung_B.Haltelinie_r_Basis_idx_0 =
          Ph->data[Spurerkennung_B.c_idx + Ph->size[0]];
    }

    Spurerkennung_B.c_idx++;
  }

  Spurerkennung_B.idx                 = 2;
  Spurerkennung_B.db_minval_size[0]   = 1;
  Spurerkennung_B.db_minval_size[1]   = 2;
  Spurerkennung_B.db_minval_data_c[0] = Spurerkennung_B.k == 0.0;
  Spurerkennung_B.db_minval_data_c[1] =
      Spurerkennung_B.Haltelinie_r_Basis_idx_0 == 0.0;
  Spurerkennung_B.db_minval_data_l.data = &Spurerkennung_B.db_minval_data_c[0];
  Spurerkennung_B.db_minval_data_l.size = &Spurerkennung_B.db_minval_size[0];
  Spurerkennung_B.db_minval_data_l.allocatedSize = 2;
  Spurerkennung_B.db_minval_data_l.numDimensions = 2;
  Spurerkennung_B.db_minval_data_l.canFreeData   = false;
  if (Spurerkennung_ifWhileCond(&Spurerkennung_B.db_minval_data_l)) {
    Spurerkennung_B.k = 0.0;
  } else {
    if (Ph->size[0] == 0) {
      Spurerkennung_B.idx = 0;
    } else {
      Spurerkennung_B.r_size_l = Ph->size[0];
      if (Spurerkennung_B.r_size_l > 2) {
        Spurerkennung_B.idx = Spurerkennung_B.r_size_l;
      }
    }

    Spurerkennung_B.k = Spurerkennung_B.idx;
    if (1 > Spurerkennung_B.idx) {
      Spurerkennung_B.r_size_l = -1;
    } else {
      Spurerkennung_B.r_size_l = Spurerkennung_B.idx - 1;
    }

    Spurerkennung_B.idx = Spurerkennung_B.r_size_l + 1;
    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.P_data[Spurerkennung_B.r_size_l] =
          Ph->data[Spurerkennung_B.r_size_l];
    }

    for (Spurerkennung_B.r_size_l = 0;
         Spurerkennung_B.r_size_l < Spurerkennung_B.idx;
         Spurerkennung_B.r_size_l++) {
      Spurerkennung_B.P_data[Spurerkennung_B.r_size_l + 100] =
          Ph->data[Spurerkennung_B.r_size_l + Spurerkennung_B.idx];
    }
  }

  Spurerkennung_emxFree_real_T(&Ph);
  if (Spurerkennung_B.nx == 1 && Spurerkennung_B.b_idx == 0) {
    Spurerkennung_DW.sharpCounter = 0.0;
    *Suchweite                    = 130.0;
  }

  Spurerkennung_B.nx = 0;
  while (Spurerkennung_B.nx <= b_y->size[1] - 1) {
    Spurerkennung_B.q_cdiff =
        Spurerkennung_B.result_data[Spurerkennung_B.nx +
                                    Spurerkennung_B.varargin_1_tmp_size_idx_0];
    Spurerkennung_B.m =
        Spurerkennung_B
            .result_data[(Spurerkennung_B.varargin_1_tmp_size_idx_0 << 1) +
                         Spurerkennung_B.nx];
    Spurerkennung_B.cdiff =
        1.0 / sqrt(Spurerkennung_B.m * Spurerkennung_B.m + 1.0);
    Spurerkennung_Suchline_new_bj(
        Spurerkennung_B.result_data[Spurerkennung_B.nx],
        Spurerkennung_B.q_cdiff,
        Spurerkennung_B.m,
        Spurerkennung_B.cdiff,
        225.0 + static_cast<real_T>(Spurerkennung_B.offset),
        static_cast<real_T>(Spurerkennung_B.Y),
        Spurerkennung_B.Suchlinie_x,
        Spurerkennung_B.Suchlinie_y);
    Spurerkennung_round_dk(Spurerkennung_B.Suchlinie_x);
    Spurerkennung_round_dk(Spurerkennung_B.Suchlinie_y);
    Spurerkennung_Punkt2_new_g(Spurerkennung_B.Suchlinie_x,
                               Spurerkennung_B.Suchlinie_y,
                               image,
                               &Spurerkennung_B.Haltelinie_r_Basis_idx_0,
                               &Spurerkennung_B.Haltelinie_r_Basis_idx_1);
    if (!rtIsNaN(Spurerkennung_B.Haltelinie_r_Basis_idx_0)) {
      Spurerkennung_B.km++;
      Spurerkennung_B.k++;
      Spurerkennung_B.r_size_l = static_cast<int32_T>(Spurerkennung_B.km);
      Spurerkennung_B.Pm_data[Spurerkennung_B.r_size_l - 1] =
          Spurerkennung_B.m * 0.0 * Spurerkennung_B.cdiff +
          Spurerkennung_B.Haltelinie_r_Basis_idx_0;
      Spurerkennung_B.Pm_data[Spurerkennung_B.r_size_l + 99] =
          Spurerkennung_B.Haltelinie_r_Basis_idx_1 -
          0.0 * Spurerkennung_B.cdiff;
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.k);
      Spurerkennung_B.P_data[Spurerkennung_B.idx - 1] =
          Spurerkennung_B.Pm_data[Spurerkennung_B.r_size_l - 1];
      Spurerkennung_B.P_data[Spurerkennung_B.idx + 99] =
          Spurerkennung_B.Pm_data[Spurerkennung_B.r_size_l + 99];
    }

    Spurerkennung_Suchline_new_bjk(
        Spurerkennung_B.result_data[Spurerkennung_B.nx],
        Spurerkennung_B.q_cdiff,
        Spurerkennung_B.m,
        Spurerkennung_B.cdiff,
        225.0 + static_cast<real_T>(Spurerkennung_B.offset),
        static_cast<real_T>(Spurerkennung_B.Y),
        Spurerkennung_B.b_Suchlinie_x,
        Spurerkennung_B.b_Suchlinie_y);
    Spurerkennung_round_dkv(Spurerkennung_B.b_Suchlinie_x);
    Spurerkennung_round_dkv(Spurerkennung_B.b_Suchlinie_y);
    Spurerkennung_Punkt2_new_gt(Spurerkennung_B.b_Suchlinie_x,
                                Spurerkennung_B.b_Suchlinie_y,
                                image,
                                &Spurerkennung_B.Haltelinie_r_Basis_idx_0,
                                &Spurerkennung_B.Haltelinie_r_Basis_idx_1);
    if (!rtIsNaN(Spurerkennung_B.Haltelinie_r_Basis_idx_0)) {
      Spurerkennung_B.kr++;
      Spurerkennung_B.k++;
      Spurerkennung_B.r_size_l = static_cast<int32_T>(Spurerkennung_B.kr);
      Spurerkennung_B.Pr_data[Spurerkennung_B.r_size_l - 1] =
          Spurerkennung_B.m * 42.0 * Spurerkennung_B.cdiff +
          Spurerkennung_B.Haltelinie_r_Basis_idx_0;
      Spurerkennung_B.Pr_data[Spurerkennung_B.r_size_l + 99] =
          Spurerkennung_B.Haltelinie_r_Basis_idx_1 -
          42.0 * Spurerkennung_B.cdiff;
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.k);
      Spurerkennung_B.P_data[Spurerkennung_B.idx - 1] =
          Spurerkennung_B.Pr_data[Spurerkennung_B.r_size_l - 1];
      Spurerkennung_B.P_data[Spurerkennung_B.idx + 99] =
          Spurerkennung_B.Pr_data[Spurerkennung_B.r_size_l + 99];
    }

    Spurerkennung_Suchline_new_bjk1(
        Spurerkennung_B.result_data[Spurerkennung_B.nx],
        Spurerkennung_B.q_cdiff,
        Spurerkennung_B.m,
        Spurerkennung_B.cdiff,
        225.0 + static_cast<real_T>(Spurerkennung_B.offset),
        static_cast<real_T>(Spurerkennung_B.Y),
        Spurerkennung_B.Suchlinie_x,
        Spurerkennung_B.Suchlinie_y);
    Spurerkennung_round_dk(Spurerkennung_B.Suchlinie_x);
    Spurerkennung_round_dk(Spurerkennung_B.Suchlinie_y);
    Spurerkennung_Punkt2_new_g(Spurerkennung_B.Suchlinie_x,
                               Spurerkennung_B.Suchlinie_y,
                               image,
                               &Spurerkennung_B.q_ndbl,
                               &Spurerkennung_B.q_cdiff);
    if (!rtIsNaN(Spurerkennung_B.q_ndbl)) {
      Spurerkennung_B.kl++;
      Spurerkennung_B.k++;
      Spurerkennung_B.r_size_l = static_cast<int32_T>(Spurerkennung_B.kl);
      Spurerkennung_B.Pl_data[Spurerkennung_B.r_size_l - 1] =
          Spurerkennung_B.m * -42.0 * Spurerkennung_B.cdiff +
          Spurerkennung_B.q_ndbl;
      Spurerkennung_B.Pl_data[Spurerkennung_B.r_size_l + 99] =
          Spurerkennung_B.q_cdiff - -42.0 * Spurerkennung_B.cdiff;
      Spurerkennung_B.idx = static_cast<int32_T>(Spurerkennung_B.k);
      Spurerkennung_B.P_data[Spurerkennung_B.idx - 1] =
          Spurerkennung_B.Pl_data[Spurerkennung_B.r_size_l - 1];
      Spurerkennung_B.P_data[Spurerkennung_B.idx + 99] =
          Spurerkennung_B.Pl_data[Spurerkennung_B.r_size_l + 99];
    }

    Spurerkennung_B.nx++;
  }

  Spurerkennung_emxFree_real_T(&b_y);
  Spurerkennung_any_f(Spurerkennung_B.P_data,
                      Spurerkennung_B.P_size,
                      Spurerkennung_B.tmp_data_g,
                      &Spurerkennung_B.b_varargin_1_size);
  Spurerkennung_B.tmp_size_o = Spurerkennung_B.b_varargin_1_size;
  Spurerkennung_B.c_idx      = Spurerkennung_B.b_varargin_1_size;
  for (Spurerkennung_B.r_size_l = 0;
       Spurerkennung_B.r_size_l < Spurerkennung_B.c_idx;
       Spurerkennung_B.r_size_l++) {
    Spurerkennung_B.tmp_data_f[Spurerkennung_B.r_size_l] =
        !Spurerkennung_B.tmp_data_g[Spurerkennung_B.r_size_l];
  }

  Spurerkennung_nullAssignment_a(Spurerkennung_B.P_data,
                                 Spurerkennung_B.P_size,
                                 Spurerkennung_B.tmp_data_f,
                                 &Spurerkennung_B.tmp_size_o);
  Spurerkennung_Polynom_new(PolyKoef,
                            Spurerkennung_B.P_data,
                            Spurerkennung_B.P_size,
                            Spurerkennung_B.k,
                            Spurerkennung_B.Haltelinie_l_Basis,
                            p0);
  PolyKoef[0] = Spurerkennung_B.Haltelinie_l_Basis[0];
  PolyKoef[1] = Spurerkennung_B.Haltelinie_l_Basis[1];
  PolyKoef[2] = Spurerkennung_B.Haltelinie_l_Basis[2];
}

void ros_topModelClass::matlabCodegenHandle_matlabCodeg(
    robotics_slros_internal_block_T *obj) {
  if (!obj->matlabCodegenIsDeleted) {
    obj->matlabCodegenIsDeleted = true;
  }
}

void ros_topModelClass::matlabCodegenHandle_matlabC_fvo(
    robotics_slros_internal_blo_f_T *obj) {
  if (!obj->matlabCodegenIsDeleted) {
    obj->matlabCodegenIsDeleted = true;
  }
}

// Model step function
void ros_topModelClass::step() {
  emxArray_uint8_T_Spurerkennun_T *c_y0;
  emxArray_uint8_T_Spurerkennun_T *tmp;
  boolean_T                        exitg1;

  // Outputs for Atomic SubSystem: '<Root>/Subscribe'
  // MATLABSystem: '<S3>/SourceBlock' incorporates:
  //   Inport: '<S7>/In1'

  Spurerkennung_B.b_varargout_1 =
      Sub_Spurerkennung_31.getLatestMessage(&Spurerkennung_B.b_varargout_2);

  // Outputs for Enabled SubSystem: '<S3>/Enabled Subsystem' incorporates:
  //   EnablePort: '<S7>/Enable'

  if (Spurerkennung_B.b_varargout_1) {
    Spurerkennung_B.In1 = Spurerkennung_B.b_varargout_2;
  }

  // End of Outputs for SubSystem: '<S3>/Enabled Subsystem'
  // End of Outputs for SubSystem: '<Root>/Subscribe'

  // MATLABSystem: '<Root>/Read Image'
  Spurerkennung_B.b_k = 0;
  exitg1              = false;
  while (!exitg1 && Spurerkennung_B.b_k < 8) {
    if (Spurerkennung_DW.obj.inputVarSize.f1[Spurerkennung_B.b_k] != 1U) {
      for (Spurerkennung_B.b_k = 0; Spurerkennung_B.b_k < 8;
           Spurerkennung_B.b_k++) {
        Spurerkennung_DW.obj.inputVarSize.f1[Spurerkennung_B.b_k] = 1U;
      }

      exitg1 = true;
    } else {
      Spurerkennung_B.b_k++;
    }
  }

  Spurerkennung_emxInit_uint8_T(&c_y0, 2);

  // MATLABSystem: '<Root>/Read Image'
  Spurerkennun_ReadImage_stepImpl(
      &Spurerkennung_DW.obj,
      Spurerkennung_B.In1.Height,
      Spurerkennung_B.In1.Width,
      Spurerkennung_B.In1.Encoding,
      Spurerkennung_B.In1.Encoding_SL_Info.CurrentLength,
      Spurerkennung_B.In1.Data,
      Spurerkennung_B.In1.Data_SL_Info.CurrentLength,
      Spurerkennung_B.In1.Data_SL_Info.ReceivedLength,
      c_y0);
  Spurerkennung_DW.ReadImage_DIMS1[0] = c_y0->size[0];
  Spurerkennung_DW.ReadImage_DIMS1[1] = c_y0->size[1];
  Spurerkennung_B.loop_ub             = c_y0->size[0] * c_y0->size[1];
  for (Spurerkennung_B.b_k = 0; Spurerkennung_B.b_k < Spurerkennung_B.loop_ub;
       Spurerkennung_B.b_k++) {
    Spurerkennung_B.ReadImage[Spurerkennung_B.b_k] =
        c_y0->data[Spurerkennung_B.b_k];
  }

  Spurerkennung_emxFree_uint8_T(&c_y0);

  // Outputs for Atomic SubSystem: '<Root>/Subscribe5'
  // MATLABSystem: '<S5>/SourceBlock' incorporates:
  //   Inport: '<S9>/In1'

  Spurerkennung_B.b_varargout_1_m =
      Sub_Spurerkennung_376.getLatestMessage(&Spurerkennung_B.b_varargout_2_f);

  // Outputs for Enabled SubSystem: '<S5>/Enabled Subsystem' incorporates:
  //   EnablePort: '<S9>/Enable'

  if (Spurerkennung_B.b_varargout_1_m) {
    Spurerkennung_B.In1_h = Spurerkennung_B.b_varargout_2_f;
  }

  // End of MATLABSystem: '<S5>/SourceBlock'
  // End of Outputs for SubSystem: '<S5>/Enabled Subsystem'
  // End of Outputs for SubSystem: '<Root>/Subscribe5'

  // Outputs for Atomic SubSystem: '<Root>/Subscribe3'
  // MATLABSystem: '<S4>/SourceBlock' incorporates:
  //   Inport: '<S8>/In1'

  Spurerkennung_B.b_varargout_1_m =
      Sub_Spurerkennung_325.getLatestMessage(&Spurerkennung_B.b_varargout_2_j);

  // Outputs for Enabled SubSystem: '<S4>/Enabled Subsystem' incorporates:
  //   EnablePort: '<S8>/Enable'

  if (Spurerkennung_B.b_varargout_1_m) {
    Spurerkennung_B.In1_m = Spurerkennung_B.b_varargout_2_j;
  }

  // End of MATLABSystem: '<S4>/SourceBlock'
  // End of Outputs for SubSystem: '<S4>/Enabled Subsystem'
  // End of Outputs for SubSystem: '<Root>/Subscribe3'

  // MATLAB Function: '<Root>/MATLAB Function' incorporates:
  //   DataTypeConversion: '<Root>/Data Type Conversion'
  //   Sum: '<S1>/Diff'
  //   UnitDelay: '<S1>/UD'
  //
  //  Block description for '<S1>/Diff':
  //
  //   Add in CPU
  //
  //  Block description for '<S1>/UD':
  //
  //   Store in Global RAM

  Spurerkennung_B.y = Spurerkennung_B.In1_h.Data == 0 &&
                      !(static_cast<real_T>(Spurerkennung_B.In1_m.Data) -
                            Spurerkennung_DW.UD_DSTATE <
                        0.0);

  // Outputs for Enabled SubSystem: '<Root>/Subsystem1' incorporates:
  //   EnablePort: '<S6>/Enable'

  // Outputs for Atomic SubSystem: '<Root>/Subscribe'
  // MATLABSystem: '<S3>/SourceBlock' incorporates:
  //   Inport: '<S22>/In1'
  //   MATLAB Function: '<S6>/Top_Spurerkennung'
  //   MATLABSystem: '<S15>/SourceBlock'

  if (Spurerkennung_B.b_varargout_1) {
    if (!Spurerkennung_DW.Subsystem1_MODE) {
      Spurerkennung_DW.Subsystem1_MODE = true;
    }

    // MATLAB Function: '<S6>/choosePolyKeof' incorporates:
    //   Constant: '<S6>/Constant'
    //   Delay: '<S6>/Delay'

    if (!Spurerkennung_DW.init_not_empty_f || Spurerkennung_B.y == 0.0) {
      Spurerkennung_DW.init_not_empty_f = true;
      Spurerkennung_B.PolyKoef_h[0]     = 0.0;
      Spurerkennung_B.PolyKoef_h[1]     = 0.0;
      Spurerkennung_B.PolyKoef_h[2] =
          0.5 * Spurerkennung_P.Constant_Value_g - 20.0;
    } else {
      Spurerkennung_B.PolyKoef_h[0] = Spurerkennung_DW.Delay_DSTATE[0];
      Spurerkennung_B.PolyKoef_h[1] = Spurerkennung_DW.Delay_DSTATE[1];
      Spurerkennung_B.PolyKoef_h[2] = Spurerkennung_DW.Delay_DSTATE[2];
    }

    // End of MATLAB Function: '<S6>/choosePolyKeof'

    // MATLAB Function: '<S6>/chooseSuchweite'
    if (!Spurerkennung_DW.init_not_empty || Spurerkennung_B.y == 0.0) {
      Spurerkennung_DW.init_not_empty = true;

      // MATLAB Function: '<S6>/Top_Spurerkennung' incorporates:
      //   Constant: '<S6>/Constant1'

      Spurerkennung_B.y = Spurerkennung_P.Constant1_Value;
    } else {
      // MATLAB Function: '<S6>/Top_Spurerkennung' incorporates:
      //   Delay: '<S6>/Delay1'

      Spurerkennung_B.y = Spurerkennung_DW.Delay1_DSTATE;
    }

    // End of MATLAB Function: '<S6>/chooseSuchweite'
    Spurerkennung_emxInit_uint8_T(&tmp, 2);
    Spurerkennung_B.b_k = tmp->size[0] * tmp->size[1];

    // MATLAB Function: '<S6>/Top_Spurerkennung'
    tmp->size[0] = Spurerkennung_DW.ReadImage_DIMS1[0];
    tmp->size[1] = Spurerkennung_DW.ReadImage_DIMS1[1];
    Spure_emxEnsureCapacity_uint8_T(tmp, Spurerkennung_B.b_k);

    // MATLAB Function: '<S6>/Top_Spurerkennung'
    Spurerkennung_B.loop_ub = Spurerkennung_DW.ReadImage_DIMS1[0] *
                              Spurerkennung_DW.ReadImage_DIMS1[1];
    for (Spurerkennung_B.b_k = 0; Spurerkennung_B.b_k < Spurerkennung_B.loop_ub;
         Spurerkennung_B.b_k++) {
      tmp->data[Spurerkennung_B.b_k] =
          Spurerkennung_B.ReadImage[Spurerkennung_B.b_k];
    }

    Spurerkennung_Spur123_binary2(Spurerkennung_B.PolyKoef_h,
                                  &Spurerkennung_B.y,
                                  tmp,
                                  Spurerkennung_B.starting_line_global_positi,
                                  &Spurerkennung_B.Hlinie,
                                  &Spurerkennung_B.Slinie,
                                  Spurerkennung_B.starting_line_position);
    Spurerkennung_emxFree_uint8_T(&tmp);

    // Outputs for Atomic SubSystem: '<S6>/Subscribe2'
    // MATLABSystem: '<S15>/SourceBlock'
    Spurerkennung_B.b_varargout_1 = Sub_Spurerkennung_345.getLatestMessage(
        &Spurerkennung_B.b_varargout_2_l);

    // Outputs for Enabled SubSystem: '<S15>/Enabled Subsystem' incorporates:
    //   EnablePort: '<S22>/Enable'

    if (Spurerkennung_B.b_varargout_1) {
      Spurerkennung_B.In1_d = Spurerkennung_B.b_varargout_2_l;
    }

    // End of Outputs for SubSystem: '<S15>/Enabled Subsystem'
    // End of Outputs for SubSystem: '<S6>/Subscribe2'

    // MATLAB Function: '<S6>/calculate_picture_pose_2_global ' incorporates:
    //   Inport: '<S22>/In1'
    //   MATLABSystem: '<S15>/SourceBlock'

    Spurerkennung_B.unnamed_idx_0 = cos(Spurerkennung_B.In1_d.Theta);
    Spurerkennung_B.dv0[0]        = Spurerkennung_B.unnamed_idx_0;
    Spurerkennung_B.unnamed_idx_1 = sin(Spurerkennung_B.In1_d.Theta);
    Spurerkennung_B.dv0[3]        = -Spurerkennung_B.unnamed_idx_1;
    Spurerkennung_B.dv0[1]        = Spurerkennung_B.unnamed_idx_1;
    Spurerkennung_B.dv0[4]        = Spurerkennung_B.unnamed_idx_0;
    Spurerkennung_B.dv0[6]        = Spurerkennung_B.In1_d.X;
    Spurerkennung_B.dv0[7]        = Spurerkennung_B.In1_d.Y;
    Spurerkennung_B.dv0[2]        = 0.0;
    Spurerkennung_B.dv0[5]        = 0.0;
    Spurerkennung_B.dv0[8]        = 1.0;
    Spurerkennung_B.unnamed_idx_0 =
        (220.0 - Spurerkennung_B.starting_line_position[0]) / 100.0;
    Spurerkennung_B.unnamed_idx_1 =
        (160.0 - Spurerkennung_B.starting_line_position[1]) / 100.0;
    for (Spurerkennung_B.b_k = 0; Spurerkennung_B.b_k < 3;
         Spurerkennung_B.b_k++) {
      Spurerkennung_B.starting_line_global_positi[Spurerkennung_B.b_k] = 0.0;
      Spurerkennung_B.starting_line_global_positi[Spurerkennung_B.b_k] +=
          Spurerkennung_B.dv0[Spurerkennung_B.b_k] *
          Spurerkennung_B.unnamed_idx_0;
      Spurerkennung_B.starting_line_global_positi[Spurerkennung_B.b_k] +=
          Spurerkennung_B.dv0[Spurerkennung_B.b_k + 3] *
          Spurerkennung_B.unnamed_idx_1;
      Spurerkennung_B.starting_line_global_positi[Spurerkennung_B.b_k] +=
          Spurerkennung_B.dv0[Spurerkennung_B.b_k + 6];
    }

    // End of MATLAB Function: '<S6>/calculate_picture_pose_2_global '

    // BusAssignment: '<S6>/Bus Assignment3'
    Spurerkennung_B.BusAssignment3.X =
        Spurerkennung_B.starting_line_global_positi[0];
    Spurerkennung_B.BusAssignment3.Y =
        Spurerkennung_B.starting_line_global_positi[1];
    Spurerkennung_B.BusAssignment3.Z =
        Spurerkennung_B.starting_line_global_positi[2];

    // Outputs for Atomic SubSystem: '<S6>/Publish1'
    // MATLABSystem: '<S14>/SinkBlock'
    Pub_Spurerkennung_336.publish(&Spurerkennung_B.BusAssignment3);

    // End of Outputs for SubSystem: '<S6>/Publish1'

    // MATLAB Function: '<S6>/create_Bus_signal' incorporates:
    //   Constant: '<S10>/Constant'
    //   MATLAB Function: '<S6>/Top_Spurerkennung'

    Spurerkennung_B.msg = Spurerkennung_P.Constant_Value_k;
    Spurerkennung_B.msg.Data[0] =
        static_cast<real32_T>(Spurerkennung_B.PolyKoef_h[0]);
    Spurerkennung_B.msg.Data[1] =
        static_cast<real32_T>(Spurerkennung_B.PolyKoef_h[1]);
    Spurerkennung_B.msg.Data[2] =
        static_cast<real32_T>(Spurerkennung_B.PolyKoef_h[2]);
    Spurerkennung_B.msg.Data_SL_Info.CurrentLength = 3U;

    // Outputs for Atomic SubSystem: '<S6>/Publish'
    // MATLABSystem: '<S13>/SinkBlock'
    Pub_Spurerkennung_291.publish(&Spurerkennung_B.msg);

    // End of Outputs for SubSystem: '<S6>/Publish'

    // MATLAB Function: '<S6>/Top_Spurerkennung'
    Spurerkennung_B.unnamed_idx_0 = rt_roundd_snf(Spurerkennung_B.Slinie);
    if (Spurerkennung_B.unnamed_idx_0 < 32768.0) {
      if (Spurerkennung_B.unnamed_idx_0 >= -32768.0) {
        // BusAssignment: '<S16>/Bus Assignment1'
        Spurerkennung_B.BusAssignment1.Data =
            static_cast<int16_T>(Spurerkennung_B.unnamed_idx_0);
      } else {
        // BusAssignment: '<S16>/Bus Assignment1'
        Spurerkennung_B.BusAssignment1.Data = MIN_int16_T;
      }
    } else {
      // BusAssignment: '<S16>/Bus Assignment1'
      Spurerkennung_B.BusAssignment1.Data = MAX_int16_T;
    }

    // Outputs for Atomic SubSystem: '<S16>/Publish1'
    // MATLABSystem: '<S23>/SinkBlock'
    Pub_Spurerkennung_257.publish(&Spurerkennung_B.BusAssignment1);

    // End of Outputs for SubSystem: '<S16>/Publish1'

    // MATLAB Function: '<S6>/Top_Spurerkennung'
    Spurerkennung_B.unnamed_idx_0 = rt_roundd_snf(Spurerkennung_B.Hlinie);
    if (Spurerkennung_B.unnamed_idx_0 < 32768.0) {
      if (Spurerkennung_B.unnamed_idx_0 >= -32768.0) {
        // BusAssignment: '<S16>/Bus Assignment3'
        Spurerkennung_B.BusAssignment3_d.Data =
            static_cast<int16_T>(Spurerkennung_B.unnamed_idx_0);
      } else {
        // BusAssignment: '<S16>/Bus Assignment3'
        Spurerkennung_B.BusAssignment3_d.Data = MIN_int16_T;
      }
    } else {
      // BusAssignment: '<S16>/Bus Assignment3'
      Spurerkennung_B.BusAssignment3_d.Data = MAX_int16_T;
    }

    // Outputs for Atomic SubSystem: '<S16>/Publish3'
    // MATLABSystem: '<S24>/SinkBlock'
    Pub_Spurerkennung_259.publish(&Spurerkennung_B.BusAssignment3_d);

    // End of Outputs for SubSystem: '<S16>/Publish3'

    // Update for Delay: '<S6>/Delay'
    Spurerkennung_DW.Delay_DSTATE[0] = Spurerkennung_B.PolyKoef_h[0];
    Spurerkennung_DW.Delay_DSTATE[1] = Spurerkennung_B.PolyKoef_h[1];
    Spurerkennung_DW.Delay_DSTATE[2] = Spurerkennung_B.PolyKoef_h[2];

    // Update for Delay: '<S6>/Delay1' incorporates:
    //   MATLAB Function: '<S6>/Top_Spurerkennung'

    Spurerkennung_DW.Delay1_DSTATE = Spurerkennung_B.y;
  } else {
    if (Spurerkennung_DW.Subsystem1_MODE) {
      Spurerkennung_DW.Subsystem1_MODE = false;
    }
  }

  // End of Outputs for SubSystem: '<Root>/Subscribe'
  // End of Outputs for SubSystem: '<Root>/Subsystem1'

  // Update for UnitDelay: '<S1>/UD' incorporates:
  //   DataTypeConversion: '<Root>/Data Type Conversion'
  //
  //  Block description for '<S1>/UD':
  //
  //   Store in Global RAM

  Spurerkennung_DW.UD_DSTATE = Spurerkennung_B.In1_m.Data;
}

// Model initialize function
void ros_topModelClass::initialize() {
  // Registration code

  // initialize non-finites
  rt_InitInfAndNaN(sizeof(real_T));

  // initialize error status
  rtmSetErrorStatus((&Spurerkennung_M), (NULL));

  // block I/O
  (void)memset(((void *)&Spurerkennung_B), 0, sizeof(B_Spurerkennung_T));

  // states (dwork)
  (void)memset((void *)&Spurerkennung_DW, 0, sizeof(DW_Spurerkennung_T));

  {
    static const char_T tmp[26] = {'/', 'C', 'a', 'm', 'e', 'r', 'a', '/', 'd',
                                   'i', 's', 't', 'a', 'n', 'c', 'e', '_', 's',
                                   't', 'o', 'p', '_', 'l', 'i', 'n', 'e'};

    static const char_T tmp_0[30] = {'/', 'C', 'a', 'm', 'e', 'r', 'a', '/',
                                     'd', 'i', 's', 't', 'a', 'n', 'c', 'e',
                                     '_', 's', 't', 'a', 'r', 't', 'i', 'n',
                                     'g', '_', 'l', 'i', 'n', 'e'};

    static const char_T tmp_1[28] = {
        '/', 'c', 'a', 'm', 'e', 'r', 'a', '/', 'p', 'a', 'r', 'a', 'b', 'e',
        'l', '/', 'c', 'o', 'e', 'f', 'f', 'i', 'c', 'i', 'e', 'n', 't', 's'};

    static const char_T tmp_2[27] = {
        '/', 'C', 'a', 'm', 'e', 'r', 'a', '/', 'S', 't', 'a', 'r', 't', 'i',
        'n', 'g', '_', 'L', 'i', 'n', 'e', '_', 'P', 'o', 'i', 'n', 't'};

    static const char_T tmp_3[22] = {'/', 'D', 'a', 't', 'a', 'P', 'r', 'e',
                                     'p', 'r', 'o', 'c', 'e', 's', 's', 'e',
                                     'd', '/', 'P', 'o', 's', 'e'};

    static const char_T tmp_4[23] = {'/', 'D', 'a', 't', 'a', 'P', 'r', 'e',
                                     'p', 'r', 'o', 'c', 'e', 's', 's', 'e',
                                     'd', '/', 'R', 'e', 's', 'e', 't'};

    static const char_T tmp_5[12] = {
        '/', 'C', 'A', 'N', '/', 'R', 'C', '_', 'M', 'o', 'd', 'e'};

    static const char_T tmp_6[32] = {'/', 'C', 'a', 'm', 'e', 'r', 'a', '/',
                                     'I', 'm', 'a', 'g', 'e', '/', 'b', 'i',
                                     'r', 'd', 's', 'v', 'i', 'e', 'w'};

    char_T  tmp_7[27];
    char_T  tmp_8[31];
    char_T  tmp_9[29];
    char_T  tmp_a[28];
    char_T  tmp_b[23];
    char_T  tmp_c[24];
    char_T  tmp_d[13];
    char_T  tmp_e[33];
    int32_T i;

    // Start for Atomic SubSystem: '<Root>/Subscribe'
    // Start for MATLABSystem: '<S3>/SourceBlock'
    Spurerkennung_DW.obj_g.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_g.isInitialized          = 0;
    Spurerkennung_DW.obj_g.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_g.isSetupComplete        = false;
    Spurerkennung_DW.obj_g.isInitialized          = 1;
    for (i = 0; i < 32; i++) {
      tmp_e[i] = tmp_6[i];
    }

    tmp_e[32] = '\x00';
    Sub_Spurerkennung_31.createSubscriber(tmp_e, 1);
    Spurerkennung_DW.obj_g.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S3>/SourceBlock'
    // End of Start for SubSystem: '<Root>/Subscribe'

    // Start for MATLABSystem: '<Root>/Read Image'
    Spurerkennung_DW.obj.isInitialized      = 0;
    Spurerkennung_DW.obj.isInitialized      = 1;
    Spurerkennung_DW.obj.inputVarSize.f1[0] = 1U;
    Spurerkennung_DW.obj.inputVarSize.f1[1] = 1U;
    for (i = 0; i < 6; i++) {
      Spurerkennung_DW.obj.inputVarSize.f1[i + 2] = 1U;
    }

    // End of Start for MATLABSystem: '<Root>/Read Image'

    // Start for Atomic SubSystem: '<Root>/Subscribe5'
    // Start for MATLABSystem: '<S5>/SourceBlock'
    Spurerkennung_DW.obj_f.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_f.isInitialized          = 0;
    Spurerkennung_DW.obj_f.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_f.isSetupComplete        = false;
    Spurerkennung_DW.obj_f.isInitialized          = 1;
    for (i = 0; i < 12; i++) {
      tmp_d[i] = tmp_5[i];
    }

    tmp_d[12] = '\x00';
    Sub_Spurerkennung_376.createSubscriber(tmp_d, 1);
    Spurerkennung_DW.obj_f.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S5>/SourceBlock'
    // End of Start for SubSystem: '<Root>/Subscribe5'

    // Start for Atomic SubSystem: '<Root>/Subscribe3'
    // Start for MATLABSystem: '<S4>/SourceBlock'
    Spurerkennung_DW.obj_h.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_h.isInitialized          = 0;
    Spurerkennung_DW.obj_h.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_h.isSetupComplete        = false;
    Spurerkennung_DW.obj_h.isInitialized          = 1;
    for (i = 0; i < 23; i++) {
      tmp_c[i] = tmp_4[i];
    }

    tmp_c[23] = '\x00';
    Sub_Spurerkennung_325.createSubscriber(tmp_c, 1);
    Spurerkennung_DW.obj_h.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S4>/SourceBlock'
    // End of Start for SubSystem: '<Root>/Subscribe3'

    // Start for Enabled SubSystem: '<Root>/Subsystem1'
    // Start for Atomic SubSystem: '<S6>/Subscribe2'
    // Start for MATLABSystem: '<S15>/SourceBlock'
    Spurerkennung_DW.obj_j.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_j.isInitialized          = 0;
    Spurerkennung_DW.obj_j.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_j.isSetupComplete        = false;
    Spurerkennung_DW.obj_j.isInitialized          = 1;
    for (i = 0; i < 22; i++) {
      tmp_b[i] = tmp_3[i];
    }

    tmp_b[22] = '\x00';
    Sub_Spurerkennung_345.createSubscriber(tmp_b, 1);
    Spurerkennung_DW.obj_j.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S15>/SourceBlock'
    // End of Start for SubSystem: '<S6>/Subscribe2'

    // Start for Atomic SubSystem: '<S6>/Publish1'
    // Start for MATLABSystem: '<S14>/SinkBlock'
    Spurerkennung_DW.obj_m.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_m.isInitialized          = 0;
    Spurerkennung_DW.obj_m.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_m.isSetupComplete        = false;
    Spurerkennung_DW.obj_m.isInitialized          = 1;
    for (i = 0; i < 27; i++) {
      tmp_a[i] = tmp_2[i];
    }

    tmp_a[27] = '\x00';
    Pub_Spurerkennung_336.createPublisher(tmp_a, 1);
    Spurerkennung_DW.obj_m.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S14>/SinkBlock'
    // End of Start for SubSystem: '<S6>/Publish1'

    // Start for Atomic SubSystem: '<S6>/Publish'
    // Start for MATLABSystem: '<S13>/SinkBlock'
    Spurerkennung_DW.obj_fn.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_fn.isInitialized          = 0;
    Spurerkennung_DW.obj_fn.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_fn.isSetupComplete        = false;
    Spurerkennung_DW.obj_fn.isInitialized          = 1;
    for (i = 0; i < 28; i++) {
      tmp_9[i] = tmp_1[i];
    }

    tmp_9[28] = '\x00';
    Pub_Spurerkennung_291.createPublisher(tmp_9, 1);
    Spurerkennung_DW.obj_fn.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S13>/SinkBlock'
    // End of Start for SubSystem: '<S6>/Publish'

    // Start for Atomic SubSystem: '<S16>/Publish1'
    // Start for MATLABSystem: '<S23>/SinkBlock'
    Spurerkennung_DW.obj_e.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_e.isInitialized          = 0;
    Spurerkennung_DW.obj_e.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_e.isSetupComplete        = false;
    Spurerkennung_DW.obj_e.isInitialized          = 1;
    for (i = 0; i < 30; i++) {
      tmp_8[i] = tmp_0[i];
    }

    tmp_8[30] = '\x00';
    Pub_Spurerkennung_257.createPublisher(tmp_8, 1);
    Spurerkennung_DW.obj_e.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S23>/SinkBlock'
    // End of Start for SubSystem: '<S16>/Publish1'

    // Start for Atomic SubSystem: '<S16>/Publish3'
    // Start for MATLABSystem: '<S24>/SinkBlock'
    Spurerkennung_DW.obj_d.matlabCodegenIsDeleted = true;
    Spurerkennung_DW.obj_d.isInitialized          = 0;
    Spurerkennung_DW.obj_d.matlabCodegenIsDeleted = false;
    Spurerkennung_DW.obj_d.isSetupComplete        = false;
    Spurerkennung_DW.obj_d.isInitialized          = 1;
    for (i = 0; i < 26; i++) {
      tmp_7[i] = tmp[i];
    }

    tmp_7[26] = '\x00';
    Pub_Spurerkennung_259.createPublisher(tmp_7, 1);
    Spurerkennung_DW.obj_d.isSetupComplete = true;

    // End of Start for MATLABSystem: '<S24>/SinkBlock'
    // End of Start for SubSystem: '<S16>/Publish3'
    // End of Start for SubSystem: '<Root>/Subsystem1'

    // InitializeConditions for UnitDelay: '<S1>/UD'
    //
    //  Block description for '<S1>/UD':
    //
    //   Store in Global RAM

    Spurerkennung_DW.UD_DSTATE = Spurerkennung_P.Difference_ICPrevInput;

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe'
    // SystemInitialize for Enabled SubSystem: '<S3>/Enabled Subsystem'
    // SystemInitialize for Outport: '<S7>/Out1'
    Spurerkennung_B.In1 = Spurerkennung_P.Out1_Y0;

    // End of SystemInitialize for SubSystem: '<S3>/Enabled Subsystem'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe'

    // InitializeConditions for MATLABSystem: '<Root>/Read Image'
    memset(&Spurerkennung_DW.obj.Image[0], 0, 102400U * sizeof(uint8_T));
    Spurerkennung_DW.obj.ImageSize[0] = 320U;
    Spurerkennung_DW.obj.ImageSize[1] = 320U;

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe5'
    // SystemInitialize for Enabled SubSystem: '<S5>/Enabled Subsystem'
    // SystemInitialize for Outport: '<S9>/Out1'
    Spurerkennung_B.In1_h = Spurerkennung_P.Out1_Y0_f;

    // End of SystemInitialize for SubSystem: '<S5>/Enabled Subsystem'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe5'

    // SystemInitialize for Atomic SubSystem: '<Root>/Subscribe3'
    // SystemInitialize for Enabled SubSystem: '<S4>/Enabled Subsystem'
    // SystemInitialize for Outport: '<S8>/Out1'
    Spurerkennung_B.In1_m = Spurerkennung_P.Out1_Y0_b1;

    // End of SystemInitialize for SubSystem: '<S4>/Enabled Subsystem'
    // End of SystemInitialize for SubSystem: '<Root>/Subscribe3'

    // SystemInitialize for Enabled SubSystem: '<Root>/Subsystem1'
    // InitializeConditions for Delay: '<S6>/Delay'
    Spurerkennung_DW.Delay_DSTATE[0] = Spurerkennung_P.Delay_InitialCondition;
    Spurerkennung_DW.Delay_DSTATE[1] = Spurerkennung_P.Delay_InitialCondition;
    Spurerkennung_DW.Delay_DSTATE[2] = Spurerkennung_P.Delay_InitialCondition;

    // InitializeConditions for Delay: '<S6>/Delay1'
    Spurerkennung_DW.Delay1_DSTATE = Spurerkennung_P.Delay1_InitialCondition;

    // SystemInitialize for MATLAB Function: '<S6>/choosePolyKeof'
    Spurerkennung_DW.init_not_empty_f = false;

    // SystemInitialize for MATLAB Function: '<S6>/chooseSuchweite'
    Spurerkennung_DW.init_not_empty = false;

    // SystemInitialize for MATLAB Function: '<S6>/Top_Spurerkennung'
    Spurerkennung_DW.sharpCounter        = 0.0;
    Spurerkennung_DW.startingLineCounter = 0.0;
    Spurerkennung_DW.stoplineCounter     = 0.0;

    // SystemInitialize for Atomic SubSystem: '<S6>/Subscribe2'
    // SystemInitialize for Enabled SubSystem: '<S15>/Enabled Subsystem'
    // SystemInitialize for Outport: '<S22>/Out1'
    Spurerkennung_B.In1_d = Spurerkennung_P.Out1_Y0_b;

    // End of SystemInitialize for SubSystem: '<S15>/Enabled Subsystem'
    // End of SystemInitialize for SubSystem: '<S6>/Subscribe2'
    // End of SystemInitialize for SubSystem: '<Root>/Subsystem1'
  }
}

// Model terminate function
void ros_topModelClass::terminate() {
  // Terminate for Atomic SubSystem: '<Root>/Subscribe'
  // Terminate for MATLABSystem: '<S3>/SourceBlock'
  matlabCodegenHandle_matlabCodeg(&Spurerkennung_DW.obj_g);

  // End of Terminate for SubSystem: '<Root>/Subscribe'

  // Terminate for Atomic SubSystem: '<Root>/Subscribe5'
  // Terminate for MATLABSystem: '<S5>/SourceBlock'
  matlabCodegenHandle_matlabCodeg(&Spurerkennung_DW.obj_f);

  // End of Terminate for SubSystem: '<Root>/Subscribe5'

  // Terminate for Atomic SubSystem: '<Root>/Subscribe3'
  // Terminate for MATLABSystem: '<S4>/SourceBlock'
  matlabCodegenHandle_matlabCodeg(&Spurerkennung_DW.obj_h);

  // End of Terminate for SubSystem: '<Root>/Subscribe3'

  // Terminate for Enabled SubSystem: '<Root>/Subsystem1'
  // Terminate for Atomic SubSystem: '<S6>/Subscribe2'
  // Terminate for MATLABSystem: '<S15>/SourceBlock'
  matlabCodegenHandle_matlabCodeg(&Spurerkennung_DW.obj_j);

  // End of Terminate for SubSystem: '<S6>/Subscribe2'

  // Terminate for Atomic SubSystem: '<S6>/Publish1'
  // Terminate for MATLABSystem: '<S14>/SinkBlock'
  matlabCodegenHandle_matlabC_fvo(&Spurerkennung_DW.obj_m);

  // End of Terminate for SubSystem: '<S6>/Publish1'

  // Terminate for Atomic SubSystem: '<S6>/Publish'
  // Terminate for MATLABSystem: '<S13>/SinkBlock'
  matlabCodegenHandle_matlabC_fvo(&Spurerkennung_DW.obj_fn);

  // End of Terminate for SubSystem: '<S6>/Publish'

  // Terminate for Atomic SubSystem: '<S16>/Publish1'
  // Terminate for MATLABSystem: '<S23>/SinkBlock'
  matlabCodegenHandle_matlabC_fvo(&Spurerkennung_DW.obj_e);

  // End of Terminate for SubSystem: '<S16>/Publish1'

  // Terminate for Atomic SubSystem: '<S16>/Publish3'
  // Terminate for MATLABSystem: '<S24>/SinkBlock'
  matlabCodegenHandle_matlabC_fvo(&Spurerkennung_DW.obj_d);

  // End of Terminate for SubSystem: '<S16>/Publish3'
  // End of Terminate for SubSystem: '<Root>/Subsystem1'
}

// Constructor
ros_topModelClass::ros_topModelClass() {
  // Currently there is no constructor body generated.
}

// Destructor
ros_topModelClass::~ros_topModelClass() {
  // Currently there is no destructor body generated.
}

// Real-Time Model get method
RT_MODEL_Spurerkennung_T *ros_topModelClass::getRTM() {
  return (&Spurerkennung_M);
}

//
// File trailer for generated code.
//
// [EOF]
//
