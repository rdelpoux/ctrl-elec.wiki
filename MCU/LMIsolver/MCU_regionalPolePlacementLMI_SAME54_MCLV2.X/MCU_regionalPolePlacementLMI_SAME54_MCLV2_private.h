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
 * File: MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h
 *
 * Code generated for Simulink model 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'.
 *
 * Model version                  : 7.12
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Thu Feb 15 13:05:06 2024
 */

#ifndef RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_private_h_
#define RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_private_h_
#include "rtwtypes.h"
#include "zero_crossing_types.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_types.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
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

extern volatile uint16_T MCHP_ADC0[2]; /* Declare ADC0 buffer */
extern volatile uint16_T MCHP_ADC1[1]; /* Declare ADC1 buffer */

/* Declare USART2 Tx Circular Buffer Structure */
extern MCHP_USART2_TxStr MCHP_USART2_Tx;
extern MCHP_USART2_RxStr MCHP_USART2_Rx;
extern real32_T rt_hypotf_snf(real32_T u0, real32_T u1);
extern uint32_T plook_u32u16u32n31_even2c_gf(uint16_T u, uint16_T bp0, uint32_T maxIndex, uint32_T *fraction);
extern int16_T intrp1d_s16s32s32u32u32n31l_f(uint32_T bpIndex, uint32_T frac, const int16_T table[]);
extern int32_T div_nde_s32_floor(int32_T numerator, int32_T denominator);
extern void mul_wide_su32(int32_T in0, uint32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo);
extern int32_T mul_ssu32_loSR(int32_T a, uint32_T b, uint32_T aShift);

#endif                                 /* RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
