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
 * File: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private.h
 *
 * Code generated for Simulink model 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Thu Nov 21 09:26:24 2024
 */

#ifndef MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private_h_
#define MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private_h_
#include "rtwtypes.h"
#include "zero_crossing_types.h"
#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types.h"
#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.h"
#ifndef UCHAR_MAX
#include <limits.h>
#endif

#if ( UCHAR_MAX != (0xFFU) ) || ( SCHAR_MAX != (0x7F) )
#error Code was generated for compiler with different sized uchar/char. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( USHRT_MAX != (0xFFFFU) ) || ( SHRT_MAX != (0x7FFF) )
#error Code was generated for compiler with different sized ushort/short. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( UINT_MAX != (0xFFFFFFFFU) ) || ( INT_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized uint/int. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( ULONG_MAX != (0xFFFFFFFFU) ) || ( LONG_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized ulong/long. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#ifndef MCHP_isMainFile

union {
  struct {
    unsigned int task0 : 1;
    unsigned int task1 : 1;
    unsigned int task2 : 1;
    unsigned int task3 : 1;
    unsigned int task4 : 1;
  } b;

  unsigned int val;
} extern volatile MCHP_MCU_Overload;

#endif

extern volatile uint_T mcuFlagRecursion __attribute__ ((near)) ;
extern volatile uint16_T MCHP_MCULoadResult[] __attribute__ ((near)) ;
extern volatile uint16_T MCHP_MCULoadPreviousTimerValue[] __attribute__ ((near)) ;

/* Declare UART1 Tx Circular Buffer Structure */
extern MCHP_UART1_TxStr MCHP_UART1_Tx;
extern MCHP_UART1_RxStr MCHP_UART1_Rx;

/* Declare UART2 Tx Circular Buffer Structure */
extern MCHP_UART2_TxStr MCHP_UART2_Tx;
extern MCHP_UART2_RxStr MCHP_UART2_Rx;

/* C Function Call declare function as extern */
extern void myPWMOverrideEnable(unsigned int sector);
extern void mul_wide_u32(uint32_T in0, uint32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo);
extern uint32_T mul_u32_hiSR_round(uint32_T a, uint32_T b, uint32_T aShift);
extern void mul_wide_s32(int32_T in0, int32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo);
extern int32_T mul_s32_hiSR_round(int32_T a, int32_T b, uint32_T aShift);
extern uint32_T mul_u32_loSR(uint32_T a, uint32_T b, uint32_T aShift);
extern uint32_T mul_u32_hiSR(uint32_T a, uint32_T b, uint32_T aShift);

#endif                                 /* MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
