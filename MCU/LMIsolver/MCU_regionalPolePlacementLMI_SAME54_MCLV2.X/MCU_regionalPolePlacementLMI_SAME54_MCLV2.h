/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * -------------------------------------------------------------------
 * MPLAB Device Blocks for Simulink v3.53b (09-Jan-2024)
 *
 *   Product Page:  https://www.mathworks.com/matlabcentral/fileexchange/71892
 *           Forum: https://forum.microchip.com/s/sub-forums?&subForumId=a553l000000J2rNAAS&forumId=a553l000000J2pvAAC&subForumName=MATLAB
 *           Wiki:  http://microchip.wikidot.com/simulink:start
 * -------------------------------------------------------------------
 * File: MCU_regionalPolePlacementLMI_SAME54_MCLV2.h
 *
 * Code generated for Simulink model 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'.
 *
 * Model version                  : 7.12
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Thu Feb 15 13:05:06 2024
 */

#ifndef RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_h_
#define RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_h_
#ifndef MCU_regionalPolePlacementLMI_SAME54_MCLV2_COMMON_INCLUDES_
#define MCU_regionalPolePlacementLMI_SAME54_MCLV2_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* MCU_regionalPolePlacementLMI_SAME54_MCLV2_COMMON_INCLUDES_ */

#define FCY                            (100000000UL)             /* Instruction Frequency FCY set at  100.0 MHz */

/* Include for pic ARM4f */
#define ARM_MATH_CM4
#include <xc.h>
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_types.h"
#include "rt_nonfinite.h"
#include "rtGetNaN.h"
#include "zero_crossing_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmCounterLimit
#define rtmCounterLimit(rtm, idx)      ((rtm)->Timing.TaskCounters.cLimit[(idx)])
#endif

#ifndef rtmStepTask
#define rtmStepTask(rtm, idx)          ((rtm)->Timing.TaskCounters.TID[(idx)] == 0)
#endif

#ifndef rtmTaskCounter
#define rtmTaskCounter(rtm, idx)       ((rtm)->Timing.TaskCounters.TID[(idx)])
#endif

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  real_T Saturation[3];                /* '<S8>/Saturation' */
  real_T RateTransition1;              /* '<S11>/Rate Transition1' */
  real_T RateTransition1_Buffer0;      /* '<S11>/Rate Transition1' */
  real32_T Merge[2];                   /* '<S1>/Merge' */
  real32_T DigitalFilter_FILT_STATES[2];/* '<S39>/Digital Filter' */
  real32_T Delay11_DSTATE[3];          /* '<S17>/Delay11' */
  real32_T gainElec[2];                /* '<Root>/Data Store Memory10' */
  real32_T gainMeca[3];                /* '<Root>/Data Store Memory9' */
  volatile real32_T RT_Buffer[6];      /* '<S5>/RT' */
  real32_T RateTransition3;            /* '<S1>/Rate Transition3' */
  real32_T RateTransition5;            /* '<S1>/Rate Transition5' */
  real32_T U2CH1;                      /* '<S3>/Rate Transition5' */
  real32_T U2CH2;                      /* '<S3>/Rate Transition6' */
  real32_T U2CH3;                      /* '<S3>/Rate Transition4' */
  real32_T U2CH4;                      /* '<S3>/Rate Transition7' */
  real32_T U2CH5;                      /* '<S3>/Rate Transition1' */
  real32_T U2CH6;                      /* '<S3>/Rate Transition8' */
  real32_T U2CH7;                      /* '<S3>/Rate Transition2' */
  real32_T U2CH8;                      /* '<S3>/Rate Transition3' */
  real32_T U2CH9;                      /* '<S3>/Rate Transition9' */
  real32_T Bias;                       /* '<S5>/Bias' */
  real32_T RateTransition;             /* '<S11>/Rate Transition' */
  real32_T K1;                         /* '<S32>/MATLAB Function2' */
  real32_T K2;                         /* '<S32>/MATLAB Function2' */
  real32_T K3;                         /* '<S32>/MATLAB Function2' */
  real32_T DiscreteTimeIntegrator_DSTATE;/* '<S23>/Discrete-Time Integrator' */
  real32_T DelayInput1_DSTATE;         /* '<S31>/Delay Input1' */
  real32_T DiscreteTimeIntegrator_DSTATE_e;/* '<S19>/Discrete-Time Integrator' */
  real32_T DiscreteTimeIntegrator_DSTATE_k;/* '<S20>/Discrete-Time Integrator' */
  real32_T RateTransition3_Buffer;     /* '<S23>/Rate Transition3' */
  real32_T RateTransition1_Buffer;     /* '<S3>/Rate Transition1' */
  real32_T RateTransition2_Buffer;     /* '<S3>/Rate Transition2' */
  real32_T RateTransition3_Buffer_p;   /* '<S3>/Rate Transition3' */
  real32_T RateTransition4_Buffer;     /* '<S3>/Rate Transition4' */
  real32_T RateTransition3_Buffer0;    /* '<S1>/Rate Transition3' */
  real32_T RateTransition5_Buffer0;    /* '<S1>/Rate Transition5' */
  real32_T RateTransition5_Buffer;     /* '<S3>/Rate Transition5' */
  real32_T RateTransition6_Buffer;     /* '<S3>/Rate Transition6' */
  real32_T RateTransition7_Buffer;     /* '<S3>/Rate Transition7' */
  real32_T RateTransition8_Buffer;     /* '<S3>/Rate Transition8' */
  real32_T RateTransition9_Buffer;     /* '<S3>/Rate Transition9' */
  real32_T RateTransition_Buffer0;     /* '<S11>/Rate Transition' */
  real32_T R;                          /* '<Root>/Data Store Memory' */
  real32_T L;                          /* '<Root>/Data Store Memory1' */
  real32_T alpha;                      /* '<S25>/Data Store Memory4' */
  struct {
    uint_T ElectricalControl_MODE:1;   /* '<S1>/Electrical Control' */
  } bitsForTID1;

  struct {
    uint_T DelayInput1_DSTATE_b:1;     /* '<S63>/Delay Input1' */
    uint_T DelayInput1_DSTATE_k:1;     /* '<S62>/Delay Input1' */
  } bitsForTID4;

  struct {
    uint_T enable:1;                   /* '<S25>/Data Store Memory2' */
  } bitsForTID6;

  int16_T RateTransition7;             /* '<S1>/Rate Transition7' */
  int16_T UD_DSTATE;                   /* '<S38>/UD' */
  int16_T DiscreteTimeIntegrator_DSTATE_k2;/* '<S43>/Discrete-Time Integrator' */
  int16_T RateTransition7_Buffer0;     /* '<S1>/Rate Transition7' */
  int16_T p;                           /* '<Root>/Data Store Memory3' */
  uint16_T ADCSAMx_o1;                 /* '<S8>/ADC SAMx' */
  uint16_T ADCSAMx_o2;                 /* '<S8>/ADC SAMx' */
  uint16_T ADCSAMx_o3;                 /* '<S8>/ADC SAMx' */
  uint16_T U2CH8_d;                    /* '<S8>/PDEC' */
  uint16_T RateTransition1_d;          /* '<S1>/Rate Transition1' */
  uint16_T BitwiseOperator;            /* '<S55>/Bitwise Operator' */
  uint16_T UnitDelay_DSTATE;           /* '<S55>/Unit Delay' */
  uint16_T UnitDelay_DSTATE_f;         /* '<S54>/Unit Delay' */
  uint16_T RateTransition1_Buffer0_i;  /* '<S1>/Rate Transition1' */
  volatile int8_T RT_ActiveBufIdx;     /* '<S5>/RT' */
  volatile int8_T RT_semaphoreTaken;   /* '<S5>/RT' */
  uint8_T Output_DSTATE;               /* '<S27>/Output' */
  uint8_T Output_DSTATE_e;             /* '<S2>/Output' */
  uint8_T Output_DSTATE_en;            /* '<S56>/Output' */
  uint8_T Output_DSTATE_a;             /* '<S59>/Output' */
  boolean_T AND;                       /* '<S43>/AND' */
} DW_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T;

/* Zero-crossing (trigger) state */
typedef struct {
  ZCSigState Subsystem2_Trig_ZCE;      /* '<S25>/Subsystem2' */
} PrevZCX_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T;

/* Invariant block signals (default storage) */
typedef struct {
  const real32_T wnED;                 /* '<S5>/Product' */
  const real32_T Square;               /* '<S5>/Square' */
} ConstB_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Mixed Expressions)
   * Referenced by:
   *   '<S32>/Constant6'
   *   '<S32>/Constant7'
   */
  FFF_bus pooled1;

  /* Expression: UNK2
   * Referenced by: '<S32>/Constant3'
   */
  UNK_bus Constant3_Value;

  /* Expression: OutValues
   * Referenced by: '<S53>/Vector'
   */
  real_T Vector_Value[2];

  /* Computed Parameter: Constant1_Value
   * Referenced by: '<S32>/Constant1'
   */
  real32_T Constant1_Value[9];

  /* Computed Parameter: Constant2_Value_m
   * Referenced by: '<S32>/Constant2'
   */
  real32_T Constant2_Value_m[3];

  /* Computed Parameter: ConstantMagnitude_Value
   * Referenced by: '<S36>/Constant Magnitude'
   */
  real32_T ConstantMagnitude_Value[6];

  /* Computed Parameter: Vector_Value_a
   * Referenced by: '<S52>/Vector'
   */
  real32_T Vector_Value_a[2];

  /* Pooled Parameter (Expression: YData)
   * Referenced by:
   *   '<S46>/Look-Up Table'
   *   '<S47>/Look-Up Table'
   */
  int16_T pooled10[4097];
} ConstP_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T;

/* Real-time Model Data Structure */
struct tag_RTM_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T {
  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    struct {
      uint16_T TID[6];
      uint16_T cLimit[6];
    } TaskCounters;

    struct {
      uint16_T TID1_2;
      uint16_T TID1_3;
      uint16_T TID1_4;
      uint16_T TID1_5;
      uint16_T TID4_5;
    } RateInteraction;
  } Timing;
};

/* Block signals and states (default storage) */
extern DW_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_DW;

/* Zero-crossing (trigger) state */
extern PrevZCX_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T MCU_regionalPolePlacementLMI_SAME54_MCLV2_PrevZCX;
extern const ConstB_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstB;/* constant block i/o */

/* Constant parameters (default storage) */
extern const ConstP_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_ConstP;

/* Model entry point functions */
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_initialize(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step0(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step1(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step2(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step3(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step4(void);
extern void MCU_regionalPolePlacementLMI_SAME54_MCLV2_step5(void);

/* Real-time Model object */
extern RT_MODEL_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T *const MCU_regionalPolePlacementLMI_SAME54_MCLV2_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S2>/Data Type Propagation' : Unused code path elimination
 * Block '<S21>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S22>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S5>/Display' : Unused code path elimination
 * Block '<S27>/Data Type Propagation' : Unused code path elimination
 * Block '<S28>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S29>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S23>/Data Type Duplicate' : Unused code path elimination
 * Block '<S23>/Data Type Propagation' : Unused code path elimination
 * Block '<S23>/Data Type Propagation1' : Unused code path elimination
 * Block '<S23>/Gain1' : Unused code path elimination
 * Block '<S23>/Rate Transition1' : Unused code path elimination
 * Block '<S8>/Data Type Conversion2' : Unused code path elimination
 * Block '<S42>/Check Signal Attributes' : Unused code path elimination
 * Block '<S8>/Gain1' : Unused code path elimination
 * Block '<S40>/Data Type Duplicate' : Unused code path elimination
 * Block '<S56>/Data Type Propagation' : Unused code path elimination
 * Block '<S57>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S58>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S59>/Data Type Propagation' : Unused code path elimination
 * Block '<S60>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S61>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S1>/Rate Transition4' : Eliminated since input and output rates are identical
 * Block '<S1>/Rate Transition8' : Eliminated since input and output rates are identical
 * Block '<S3>/Rate Transition10' : Eliminated since input and output rates are identical
 * Block '<S3>/Rate Transition11' : Eliminated since input and output rates are identical
 * Block '<S5>/Rate Transition2' : Eliminated since input and output rates are identical
 * Block '<S40>/Rate Transition1' : Eliminated since input and output rates are identical
 * Block '<S40>/Rate Transition2' : Eliminated since input and output rates are identical
 * Block '<S48>/CastU16En16' : Eliminate redundant data type conversion
 * Block '<S49>/CastU16En16' : Eliminate redundant data type conversion
 * Block '<S52>/Out' : Eliminate redundant signal conversion block
 * Block '<S53>/Out' : Eliminate redundant signal conversion block
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'
 * '<S1>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control'
 * '<S2>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Counter Limited'
 * '<S3>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/DataVisu'
 * '<S4>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Digital Output'
 * '<S5>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning'
 * '<S6>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Inv Park'
 * '<S7>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Model Info'
 * '<S8>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface'
 * '<S9>'   : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/PWM'
 * '<S10>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Park '
 * '<S11>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector'
 * '<S12>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/BO1'
 * '<S13>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Compare To Constant1'
 * '<S14>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Compare To Constant2'
 * '<S15>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control'
 * '<S16>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control/Current'
 * '<S17>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control/Filter'
 * '<S18>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control/feedback lineazation'
 * '<S19>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control/Current/Subsystem1'
 * '<S20>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Control/Electrical Control/Current/Subsystem2'
 * '<S21>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Counter Limited/Increment Real World'
 * '<S22>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Counter Limited/Wrap To Zero'
 * '<S23>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Downsample Averaged x20'
 * '<S24>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem'
 * '<S25>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5'
 * '<S26>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Downsample Averaged x20/Compare To Constant'
 * '<S27>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Downsample Averaged x20/Counter Limited'
 * '<S28>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Downsample Averaged x20/Counter Limited/Increment Real World'
 * '<S29>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Downsample Averaged x20/Counter Limited/Wrap To Zero'
 * '<S30>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Compare To Constant'
 * '<S31>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Detect Change'
 * '<S32>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Subsystem'
 * '<S33>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Subsystem1'
 * '<S34>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Subsystem2'
 * '<S35>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Gains Tunning/Subsystem5/Subsystem/MATLAB Function2'
 * '<S36>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Inv Park/Clakeinv'
 * '<S37>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Inv Park/ParkInv'
 * '<S38>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Difference'
 * '<S39>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Digital Filter Design'
 * '<S40>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Init Enc'
 * '<S41>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/SinCos Lookup'
 * '<S42>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Digital Filter Design/Check Signal Attributes'
 * '<S43>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Init Enc/Wait 1s'
 * '<S44>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Init Enc/Wait 1s/Compare To Constant'
 * '<S45>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/Init Enc/Wait 1s/Compare To Constant1'
 * '<S46>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/SinCos Lookup/Cosine'
 * '<S47>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/SinCos Lookup/Sine'
 * '<S48>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/SinCos Lookup/Cosine/Handle Quarter Symmetry Cosine'
 * '<S49>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Motor Interface/SinCos Lookup/Sine/Handle Quarter Symmetry Sine'
 * '<S50>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Park /Clark Fixe'
 * '<S51>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Park /Park Fixe'
 * '<S52>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair'
 * '<S53>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair1'
 * '<S54>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Toggle'
 * '<S55>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Toggle 1'
 * '<S56>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair/LimitedCounter'
 * '<S57>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair/LimitedCounter/Increment Real World'
 * '<S58>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair/LimitedCounter/Wrap To Zero'
 * '<S59>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair1/LimitedCounter'
 * '<S60>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair1/LimitedCounter/Increment Real World'
 * '<S61>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Repeating Sequence Stair1/LimitedCounter/Wrap To Zero'
 * '<S62>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Toggle/Change when button is pressed'
 * '<S63>'  : 'MCU_regionalPolePlacementLMI_SAME54_MCLV2/Selector/Toggle 1/Change when button is pressed'
 */
#endif                                 /* RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
