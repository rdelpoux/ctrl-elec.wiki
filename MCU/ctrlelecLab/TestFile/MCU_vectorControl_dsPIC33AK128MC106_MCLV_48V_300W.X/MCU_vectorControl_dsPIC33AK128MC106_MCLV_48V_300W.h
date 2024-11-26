/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * -------------------------------------------------------------------
 * MPLAB Device Blocks for Simulink v3.57b (06-Aug-2024)
 *
 *   Product Page:  https://www.mathworks.com/matlabcentral/fileexchange/71892
 *           Forum: https://forum.microchip.com/s/sub-forums?&subForumId=a553l000000J2rNAAS&forumId=a553l000000J2pvAAC&subForumName=MATLAB
 *           Wiki:  http://microchip.wikidot.com/simulink:start
 * -------------------------------------------------------------------
 * File: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.h
 *
 * Code generated for Simulink model 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Thu Nov 21 09:26:24 2024
 */

#ifndef MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_h_
#define MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_h_
#ifndef MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_COMMON_INCLUDES_
#define MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                                /* MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_COMMON_INCLUDES_ */

#define FCY                            (200000000UL)             /* Instruction Frequency FCY set at  200.0 MHz */

/* Include for pic 33A */
#include <xc.h>
#include <libpic30.h>
/* For possible use with C function Call block (delay_ms or delay_us functions might be used by few peripherals) */
#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types.h"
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
  real32_T RateTransition2[2];         /* '<S2>/Rate Transition2' */
  real32_T RateTransition_o[2];        /* '<S45>/Rate Transition' */
  real32_T Switch1[3];                 /* '<S5>/Switch1' */
  real32_T vdqr[2];                    /* '<S48>/vdqr' */
  real32_T Sum[2];                     /* '<S49>/Sum' */
  real32_T UnitDelay1_DSTATE[2];       /* '<S54>/Unit Delay1' */
  real32_T Delay_DSTATE_e[2];          /* '<S51>/Delay' */
  real32_T DiscreteTimeIntegrator_DSTATE_j[2];/* '<S49>/Discrete-Time Integrator' */
  real32_T RateTransition2_Buffer0[2]; /* '<S2>/Rate Transition2' */
  real32_T RateTransition_Buffer0_b[2];/* '<S45>/Rate Transition' */
  real32_T RateTransition1_Buffer[2];  /* '<S45>/Rate Transition1' */
  real32_T RateTransition;             /* '<S8>/Rate Transition' */
  real32_T RateTransition1;            /* '<S8>/Rate Transition1' */
  real32_T RateTransition1_f;          /* '<S46>/Rate Transition1' */
  real32_T RateTransition_m;           /* '<S46>/Rate Transition' */
  real32_T Gain;                       /* '<Root>/Gain' */
  real32_T Gain1_f;                    /* '<S2>/Gain1' */
  real32_T U1CH2;                      /* '<S3>/Rate Transition5' */
  real32_T U1CH3;                      /* '<S3>/Rate Transition6' */
  real32_T U1CH4;                      /* '<S3>/Rate Transition4' */
  real32_T U1CH5;                      /* '<S3>/Rate Transition7' */
  real32_T U1CH8;                      /* '<S3>/Rate Transition3' */
  real32_T U1CH9;                      /* '<S3>/Rate Transition8' */
  real32_T U1CH10;                     /* '<S3>/Rate Transition11' */
  real32_T Switch2;                    /* '<S59>/Switch2' */
  real32_T u;                          /* '<S61>/u' */
  real32_T u_l;                        /* '<S60>/u' */
  real32_T Delay_DSTATE;               /* '<S53>/Delay' */
  real32_T DiscreteTimeIntegrator_DSTATE;/* '<S50>/Discrete-Time Integrator' */
  real32_T RateTransition_Buffer0;     /* '<S8>/Rate Transition' */
  real32_T RateTransition1_Buffer0;    /* '<S8>/Rate Transition1' */
  real32_T RateTransition1_Buffer0_f;  /* '<S46>/Rate Transition1' */
  real32_T RateTransition_Buffer0_o;   /* '<S46>/Rate Transition' */
  real32_T RateTransition5_Buffer;     /* '<S3>/Rate Transition5' */
  real32_T RateTransition6_Buffer;     /* '<S3>/Rate Transition6' */
  real32_T RateTransition4_Buffer;     /* '<S3>/Rate Transition4' */
  real32_T RateTransition7_Buffer;     /* '<S3>/Rate Transition7' */
  volatile real32_T RateTransition1_Buffer0_o;/* '<S11>/Rate Transition1' */
  real32_T RateTransition3_Buffer;     /* '<S3>/Rate Transition3' */
  real32_T RateTransition8_Buffer;     /* '<S3>/Rate Transition8' */
  real32_T RateTransition11_Buffer0;   /* '<S3>/Rate Transition11' */
  int32_T DiscreteTimeIntegrator_DSTATE_i;/* '<S15>/Discrete-Time Integrator' */
  int32_T RateTransition3_Buffer_k;    /* '<S15>/Rate Transition3' */
  uint32_T Gain1[2];                   /* '<S20>/Gain1' */
  uint32_T DiscreteTimeIntegrator_DSTATE_i0[2];/* '<S20>/Discrete-Time Integrator' */
  uint32_T RateTransition3_Buffer_j[2];/* '<S20>/Rate Transition3' */
  volatile uint32_T RateTransition1_Buffer_n[4];/* '<S14>/Rate Transition1' */
  uint32_T DiscreteTimeIntegrator_DSTATE_a;/* '<S16>/Discrete-Time Integrator' */
  uint32_T DiscreteTimeIntegrator_DSTATE_ie;/* '<S17>/Discrete-Time Integrator' */
  uint32_T DiscreteTimeIntegrator_DSTATE_iw;/* '<S37>/Discrete-Time Integrator' */
  uint32_T RateTransition3_Buffer_a;   /* '<S16>/Rate Transition3' */
  uint32_T RateTransition3_Buffer_b;   /* '<S17>/Rate Transition3' */
  uint32_T RateTransition3_Buffer_c;   /* '<S37>/Rate Transition3' */
  struct {
    uint_T CurrentControl_MODE:1;      /* '<S45>/Current Control' */
  } bitsForTID0;

  struct {
    uint_T MechanicalControl_MODE:1;   /* '<S45>/Mechanical Control' */
  } bitsForTID1;

  struct {
    uint_T Toggle:1;                   /* '<S74>/Logical Operator' */
    uint_T DelayInput1_DSTATE:1;       /* '<S79>/Delay Input1' */
    uint_T UnitDelay_DSTATE:1;         /* '<S75>/Unit Delay' */
    uint_T DelayInput1_DSTATE_a:1;     /* '<S80>/Delay Input1' */
    uint_T DelayInput1_DSTATE_i:1;     /* '<S78>/Delay Input1' */
    uint_T UnitDelay_DSTATE_o:1;       /* '<S74>/Unit Delay' */
    uint_T Wait1s_MODE:1;              /* '<S5>/Wait 1s' */
  } bitsForTID2;

  struct {
    uint_T Delay_DSTATE_g:1;           /* '<S4>/Delay' */
  } bitsForTID3;

  int16_T theta_RAW;                   /* '<S1>/QEI1' */
  int16_T omega_RAW;                   /* '<S1>/QEI1' */
  int16_T DiscreteTimeIntegrator_DSTATE_g;/* '<S65>/Discrete-Time Integrator' */
  uint16_T ADCHS12bdsPICA1_o1;         /* '<S13>/ADC HS 12b dsPICA1' */
  uint16_T ADCHS12bdsPICA1_o2;         /* '<S13>/ADC HS 12b dsPICA1' */
  uint16_T ADCHS12bdsPICA2_o1;         /* '<S13>/ADC HS 12b dsPICA2' */
  uint16_T ADCHS12bdsPICA2_o2;         /* '<S13>/ADC HS 12b dsPICA2' */
  uint16_T ADCHS12bdsPICA2_o3;         /* '<S13>/ADC HS 12b dsPICA2' */
  uint16_T MCUOverload;                /* '<S18>/MCU Overload' */
  uint16_T MCULoad;                    /* '<S18>/MCU Load' */
  uint16_T Switch1_m;                  /* '<S1>/Switch1' */
  uint16_T Output_DSTATE;              /* '<S22>/Output' */
  volatile int8_T RateTransition1_ActiveBufIdx;/* '<S14>/Rate Transition1' */
  uint8_T RateTransition1_d;           /* '<S2>/Rate Transition1' */
  uint8_T RateTransition3;             /* '<S2>/Rate Transition3' */
  uint8_T DiscreteTimeIntegrator_a;    /* '<S76>/Discrete-Time Integrator' */
  uint8_T Output_DSTATE_a;             /* '<S30>/Output' */
  uint8_T Output_DSTATE_m;             /* '<S34>/Output' */
  uint8_T Output_DSTATE_g;             /* '<S26>/Output' */
  uint8_T Output_DSTATE_mf;            /* '<S39>/Output' */
  uint8_T Delay_DSTATE_c;              /* '<S76>/Delay' */
  uint8_T DiscreteTimeIntegrator_DSTATE_c;/* '<S76>/Discrete-Time Integrator' */
  uint8_T Output_DSTATE_e;             /* '<S82>/Output' */
  uint8_T RateTransition1_Buffer0_i;   /* '<S2>/Rate Transition1' */
  uint8_T RateTransition3_Buffer0;     /* '<S2>/Rate Transition3' */
  boolean_T RateTransition1_e;         /* '<S5>/Rate Transition1' */
  boolean_T RateTransition3_n;         /* '<S5>/Rate Transition3' */
  boolean_T RateTransition2_b;         /* '<S5>/Rate Transition2' */
  boolean_T RateTransition_h;          /* '<S2>/Rate Transition' */
  boolean_T Compare;                   /* '<S67>/Compare' */
  boolean_T AND;                       /* '<S65>/AND' */
  boolean_T RateTransition1_Buffer0_l; /* '<S5>/Rate Transition1' */
  boolean_T RateTransition3_Buffer0_c; /* '<S5>/Rate Transition3' */
  boolean_T RateTransition2_Buffer0_b; /* '<S5>/Rate Transition2' */
  boolean_T RateTransition_Buffer0_c;  /* '<S2>/Rate Transition' */
  volatile boolean_T RateTransition3_Buffer0_m;/* '<S1>/Rate Transition3' */
  boolean_T RateTransition2_Buffer;    /* '<S45>/Rate Transition2' */
  volatile boolean_T RateTransition2_Buffer0_m;/* '<S4>/Rate Transition2' */
  boolean_T DownsampleAveraged2000samplesremovebias_MODE;/* '<S14>/Downsample Averaged 2000 samples remove bias' */
} DW_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T;

/* Zero-crossing (trigger) state */
typedef struct {
  ZCSigState Subsystem1_Trig_ZCE;      /* '<S54>/Subsystem1' */
  ZCSigState Subsystem_Trig_ZCE;       /* '<S54>/Subsystem' */
} PrevZCX_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Computed Parameter: C23_Gain
   * Referenced by: '<S72>/C23''
   */
  real32_T C23_Gain[6];

  /* Computed Parameter: Vector_Value
   * Referenced by: '<S77>/Vector'
   */
  real32_T Vector_Value[2];
} ConstP_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T;

/* Real-time Model Data Structure */
struct tag_RTM_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T {
  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    struct {
      uint16_T TID[5];
      uint16_T cLimit[5];
    } TaskCounters;

    struct {
      uint16_T TID0_1;
      uint16_T TID0_2;
      uint16_T TID0_3;
      uint16_T TID1_2;
      uint16_T TID1_3;
      uint16_T TID2_3;
    } RateInteraction;
  } Timing;
};

/* Block signals and states (default storage) */
extern DW_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW;

/* Zero-crossing (trigger) state */
extern PrevZCX_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX;

/* Constant parameters (default storage) */
extern const ConstP_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_ConstP;

/* Model entry point functions */
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_initialize(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step0(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step1(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step2(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step3(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step4(void);
extern void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_terminate(void);

/* Real-time Model object */
extern RT_MODEL_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T *const
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/Bias unsigned to signed' : Unused code path elimination
 * Block '<S22>/Data Type Propagation' : Unused code path elimination
 * Block '<S23>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S24>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S20>/Data Type Duplicate' : Unused code path elimination
 * Block '<S20>/Data Type Propagation' : Unused code path elimination
 * Block '<S20>/Data Type Propagation1' : Unused code path elimination
 * Block '<S20>/Gain' : Unused code path elimination
 * Block '<S20>/Rate Transition1' : Unused code path elimination
 * Block '<S1>/Data Type Duplicate' : Unused code path elimination
 * Block '<S1>/Data Type Conversion' : Unused code path elimination
 * Block '<S1>/Data Type Conversion2' : Unused code path elimination
 * Block '<S1>/Data Type Conversion3' : Unused code path elimination
 * Block '<S26>/Data Type Propagation' : Unused code path elimination
 * Block '<S27>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S28>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S15>/Data Type Duplicate' : Unused code path elimination
 * Block '<S15>/Data Type Propagation' : Unused code path elimination
 * Block '<S15>/Data Type Propagation1' : Unused code path elimination
 * Block '<S15>/Gain1' : Unused code path elimination
 * Block '<S15>/Rate Transition1' : Unused code path elimination
 * Block '<S30>/Data Type Propagation' : Unused code path elimination
 * Block '<S31>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S32>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S16>/Data Type Duplicate' : Unused code path elimination
 * Block '<S16>/Data Type Propagation' : Unused code path elimination
 * Block '<S16>/Data Type Propagation1' : Unused code path elimination
 * Block '<S16>/Gain1' : Unused code path elimination
 * Block '<S16>/Rate Transition1' : Unused code path elimination
 * Block '<S34>/Data Type Propagation' : Unused code path elimination
 * Block '<S35>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S36>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S17>/Data Type Duplicate' : Unused code path elimination
 * Block '<S17>/Data Type Propagation' : Unused code path elimination
 * Block '<S17>/Data Type Propagation1' : Unused code path elimination
 * Block '<S17>/Gain1' : Unused code path elimination
 * Block '<S17>/Rate Transition1' : Unused code path elimination
 * Block '<S1>/Encoder Offset_' : Unused code path elimination
 * Block '<S39>/Data Type Propagation' : Unused code path elimination
 * Block '<S40>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S41>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S37>/Data Type Duplicate' : Unused code path elimination
 * Block '<S37>/Data Type Propagation' : Unused code path elimination
 * Block '<S37>/Data Type Propagation1' : Unused code path elimination
 * Block '<S37>/Gain1' : Unused code path elimination
 * Block '<S37>/Rate Transition1' : Unused code path elimination
 * Block '<S1>/mechanical position' : Unused code path elimination
 * Block '<S19>/Bias' : Unused code path elimination
 * Block '<S19>/Gain' : Unused code path elimination
 * Block '<S19>/q1.14' : Unused code path elimination
 * Block '<S19>/q1.14_' : Unused code path elimination
 * Block '<S19>/q1.14_1' : Unused code path elimination
 * Block '<S19>/q1.14__' : Unused code path elimination
 * Block '<S19>/q1.15_' : Unused code path elimination
 * Block '<S19>/q1.15_1' : Unused code path elimination
 * Block '<S19>/q1.15_3' : Unused code path elimination
 * Block '<S1>/range: +- 21.83A1' : Unused code path elimination
 * Block '<S59>/Data Type Duplicate' : Unused code path elimination
 * Block '<S59>/Data Type Propagation' : Unused code path elimination
 * Block '<S54>/Scope' : Unused code path elimination
 * Block '<S46>/Data Type Duplicate' : Unused code path elimination
 * Block '<S63>/Data Type Propagation' : Unused code path elimination
 * Block '<S64>/Data Type Propagation' : Unused code path elimination
 * Block '<S5>/Data Type Duplicate' : Unused code path elimination
 * Block '<S8>/Data Type Duplicate' : Unused code path elimination
 * Block '<S8>/Data Type Propagation1' : Unused code path elimination
 * Block '<S8>/Data Type Propagation2' : Unused code path elimination
 * Block '<S8>/Data Type Propagation3' : Unused code path elimination
 * Block '<S8>/Data Type Propagation4' : Unused code path elimination
 * Block '<S68>/Data Type Duplicate' : Unused code path elimination
 * Block '<S68>/Data Type Propagation' : Unused code path elimination
 * Block '<S71>/Data Type Duplicate2' : Unused code path elimination
 * Block '<S73>/Data Type Duplicate2' : Unused code path elimination
 * Block '<S11>/Gain1' : Unused code path elimination
 * Block '<S11>/Gain4' : Unused code path elimination
 * Block '<S11>/Rate Transition4' : Unused code path elimination
 * Block '<S82>/Data Type Propagation' : Unused code path elimination
 * Block '<S83>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S84>/FixPt Data Type Duplicate1' : Unused code path elimination
 * Block '<S1>/Cast' : Eliminate redundant data type conversion
 * Block '<S1>/Cast1' : Eliminate redundant data type conversion
 * Block '<S1>/Encoder Offset' : Eliminated nontunable bias of 0
 * Block '<S1>/fract range: 0-21V' : Eliminate redundant data type conversion
 * Block '<S1>/range: +- 21.83A' : Eliminate redundant data type conversion
 * Block '<S1>/unitary' : Eliminate redundant data type conversion
 * Block '<S49>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S50>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S54>/Rate Transition' : Eliminated since input and output rates are identical
 * Block '<S45>/RT' : Eliminated since input and output rates are identical
 * Block '<S45>/RT1' : Eliminated since input and output rates are identical
 * Block '<S3>/Rate Transition' : Eliminated since input and output rates are identical
 * Block '<S3>/Rate Transition1' : Eliminated since input and output rates are identical
 * Block '<S3>/Rate Transition2' : Eliminated since input and output rates are identical
 * Block '<S11>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S11>/Rate Transition2' : Eliminated since input and output rates are identical
 * Block '<S11>/Rate Transition3' : Eliminated since input and output rates are identical
 * Block '<S77>/Out' : Eliminate redundant signal conversion block
 * Block '<S8>/Constant' : Unused code path elimination
 * Block '<S8>/Constant1' : Unused code path elimination
 * Block '<S8>/Gain1' : Unused code path elimination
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
 * '<Root>' : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W'
 * '<S1>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM'
 * '<S2>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law'
 * '<S3>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/DataVisu'
 * '<S4>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Heart-beat 5Hz Blinking'
 * '<S5>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Init Enc'
 * '<S6>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Initialisation'
 * '<S7>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Model Info'
 * '<S8>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Modulation'
 * '<S9>'   : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park'
 * '<S10>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park inverse'
 * '<S11>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector'
 * '<S12>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Rot'
 * '<S13>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/ADC'
 * '<S14>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal'
 * '<S15>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample Averaged x20'
 * '<S16>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20'
 * '<S17>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20 _'
 * '<S18>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis'
 * '<S19>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/per_unit'
 * '<S20>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal/Downsample Averaged 2000 samples remove bias'
 * '<S21>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal/Downsample Averaged 2000 samples remove bias/Compare To Constant'
 * '<S22>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal/Downsample Averaged 2000 samples remove bias/Counter Limited'
 * '<S23>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal/Downsample Averaged 2000 samples remove bias/Counter Limited/Increment Real World'
 * '<S24>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Center &  sign reversal/Downsample Averaged 2000 samples remove bias/Counter Limited/Wrap To Zero'
 * '<S25>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample Averaged x20/Compare To Constant'
 * '<S26>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample Averaged x20/Counter Limited'
 * '<S27>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample Averaged x20/Counter Limited/Increment Real World'
 * '<S28>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample Averaged x20/Counter Limited/Wrap To Zero'
 * '<S29>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20/Compare To Constant'
 * '<S30>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20/Counter Limited'
 * '<S31>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20/Counter Limited/Increment Real World'
 * '<S32>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20/Counter Limited/Wrap To Zero'
 * '<S33>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20 _/Compare To Constant'
 * '<S34>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20 _/Counter Limited'
 * '<S35>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20 _/Counter Limited/Increment Real World'
 * '<S36>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Downsample x20 _/Counter Limited/Wrap To Zero'
 * '<S37>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis/Downsample Averaged2'
 * '<S38>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis/Downsample Averaged2/Compare To Constant'
 * '<S39>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis/Downsample Averaged2/Counter Limited'
 * '<S40>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis/Downsample Averaged2/Counter Limited/Increment Real World'
 * '<S41>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/BOARD MCLV-48V-300W dsPIC33AK128MC106 MC DIM/Timing Analysis/Downsample Averaged2/Counter Limited/Wrap To Zero'
 * '<S42>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Compare To Constant1'
 * '<S43>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Compare To Constant2'
 * '<S44>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Compare To Constant3'
 * '<S45>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control'
 * '<S46>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Voltage Saturation2'
 * '<S47>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/off1'
 * '<S48>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/open loop'
 * '<S49>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Current Control'
 * '<S50>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control'
 * '<S51>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Current Control/Clamping circuit'
 * '<S52>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Current Control/Clamping circuit/Compare To Zero1'
 * '<S53>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Clamping circuit'
 * '<S54>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation'
 * '<S55>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Clamping circuit/Compare To Zero1'
 * '<S56>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Compare To Constant'
 * '<S57>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Compare To Constant1'
 * '<S58>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Compare To Constant2'
 * '<S59>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Saturation Dynamic'
 * '<S60>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Subsystem'
 * '<S61>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Speed control/Mechanical Control/Dynamic Saturation/Subsystem1'
 * '<S62>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Voltage Saturation2/Calc 1//sqrt(u)'
 * '<S63>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Voltage Saturation2/Norm L2'
 * '<S64>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Control law/Voltage Saturation2/Square'
 * '<S65>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Init Enc/Wait 1s'
 * '<S66>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Init Enc/Wait 1s/Compare To Constant'
 * '<S67>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Init Enc/Wait 1s/Compare To Constant1'
 * '<S68>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Modulation/Saturation Dynamic'
 * '<S69>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Modulation/sort'
 * '<S70>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park/Clarke'
 * '<S71>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park/Park'
 * '<S72>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park inverse/Clarke Inverse'
 * '<S73>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Park inverse/Park inverse'
 * '<S74>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Direction Toggle'
 * '<S75>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Direction Toggle1'
 * '<S76>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Mode Toggle'
 * '<S77>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Repeating Sequence Stair1'
 * '<S78>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Direction Toggle/Change when button is pressed'
 * '<S79>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Direction Toggle1/Change when button is pressed'
 * '<S80>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Mode Toggle/Change when button is pressed'
 * '<S81>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Mode Toggle/Compare To Constant'
 * '<S82>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Repeating Sequence Stair1/LimitedCounter'
 * '<S83>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Repeating Sequence Stair1/LimitedCounter/Increment Real World'
 * '<S84>'  : 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W/Referances Selector/Repeating Sequence Stair1/LimitedCounter/Wrap To Zero'
 */
#endif                                 /* MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
