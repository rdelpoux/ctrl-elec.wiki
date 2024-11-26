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
 * File: MCU_regionalPolePlacementLMI_SAME54_MCLV2_types.h
 *
 * Code generated for Simulink model 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'.
 *
 * Model version                  : 7.12
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Thu Feb 15 13:05:06 2024
 */

#ifndef RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_types_h_
#define RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_types_h_
#include "rtwtypes.h"
#ifndef DEFINED_TYPEDEF_FOR_slBus1_UNK1_
#define DEFINED_TYPEDEF_FOR_slBus1_UNK1_

typedef struct {
  uint16_T col;
  uint16_T row;
  uint16_T sym;
  real_T start;
  uint16_T siz;
  real32_T X[54];
  real32_T ste[9];
  uint16_T end;
} slBus1_UNK1;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus2_UNK2_
#define DEFINED_TYPEDEF_FOR_slBus2_UNK2_

typedef struct {
  uint16_T col;
  uint16_T row;
  uint16_T sym;
  uint16_T start;
  uint16_T siz;
  real32_T X[9];
  real32_T ste[3];
  uint16_T end;
} slBus2_UNK2;

#endif

#ifndef DEFINED_TYPEDEF_FOR_UNK_bus_
#define DEFINED_TYPEDEF_FOR_UNK_bus_

typedef struct {
  slBus1_UNK1 UNK1;
  slBus2_UNK2 UNK2;
} UNK_bus;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus4_Ft1_
#define DEFINED_TYPEDEF_FOR_slBus4_Ft1_

typedef struct {
  real32_T X[9];
} slBus4_Ft1;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus5_Ft2_
#define DEFINED_TYPEDEF_FOR_slBus5_Ft2_

typedef struct {
  real32_T X[9];
} slBus5_Ft2;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus6_Ft3_
#define DEFINED_TYPEDEF_FOR_slBus6_Ft3_

typedef struct {
  real32_T X[9];
} slBus6_Ft3;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus7_Ft4_
#define DEFINED_TYPEDEF_FOR_slBus7_Ft4_

typedef struct {
  real32_T X[36];
} slBus7_Ft4;

#endif

#ifndef DEFINED_TYPEDEF_FOR_FF_bus_
#define DEFINED_TYPEDEF_FOR_FF_bus_

typedef struct {
  slBus4_Ft1 Ft1[2];
  slBus5_Ft2 Ft2[2];
  slBus6_Ft3 Ft3[2];
  slBus7_Ft4 Ft4[2];
} FF_bus;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus3_Ft1_
#define DEFINED_TYPEDEF_FOR_slBus3_Ft1_

typedef struct {
  real32_T X[9];
} slBus3_Ft1;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus4_Ft2_
#define DEFINED_TYPEDEF_FOR_slBus4_Ft2_

typedef struct {
  real32_T X[9];
} slBus4_Ft2;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus5_Ft3_
#define DEFINED_TYPEDEF_FOR_slBus5_Ft3_

typedef struct {
  real32_T X[9];
} slBus5_Ft3;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus6_Ft4_
#define DEFINED_TYPEDEF_FOR_slBus6_Ft4_

typedef struct {
  real32_T X[36];
} slBus6_Ft4;

#endif

#ifndef DEFINED_TYPEDEF_FOR_F_bus_
#define DEFINED_TYPEDEF_FOR_F_bus_

typedef struct {
  slBus3_Ft1 Ft1;
  slBus4_Ft2 Ft2;
  slBus5_Ft3 Ft3;
  slBus6_Ft4 Ft4;
} F_bus;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus2_Ft1x_
#define DEFINED_TYPEDEF_FOR_slBus2_Ft1x_

typedef struct {
  real32_T X[9];
} slBus2_Ft1x;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus3_Ft2x_
#define DEFINED_TYPEDEF_FOR_slBus3_Ft2x_

typedef struct {
  real32_T X[9];
} slBus3_Ft2x;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus4_Ft3x_
#define DEFINED_TYPEDEF_FOR_slBus4_Ft3x_

typedef struct {
  real32_T X[9];
} slBus4_Ft3x;

#endif

#ifndef DEFINED_TYPEDEF_FOR_slBus5_Ft4x_
#define DEFINED_TYPEDEF_FOR_slBus5_Ft4x_

typedef struct {
  real32_T X[36];
} slBus5_Ft4x;

#endif

#ifndef DEFINED_TYPEDEF_FOR_FFF_bus_
#define DEFINED_TYPEDEF_FOR_FFF_bus_

typedef struct {
  slBus2_Ft1x Ft1x[11];
  slBus3_Ft2x Ft2x[11];
  slBus4_Ft3x Ft3x[11];
  slBus5_Ft4x Ft4x[11];
} FFF_bus;

#endif

/* Declare USART2 Tx Circular Buffer Structure */
#define Tx_BUFF_SIZE_USART2            (128)

typedef struct MCHP_USART2_TxStr
{
  volatile uint8_T buffer[Tx_BUFF_SIZE_USART2];/* Size Rx_BUFF_SIZE_USART2 is 128 */
  volatile uint_T tail;         /* tail is the index for the next value to be read from the Circular buffer */
  volatile uint_T head;      /* head is the index for the next value to be written into the Circular buffer */
} MCHP_USART2_TxStr;

/* Declare UART3 Rx Circular Buffer Structure */
#define Rx_BUFF_SIZE_USART2            (128)

typedef struct MCHP_USART2_RxStr{
  volatile uint8_T buffer[Rx_BUFF_SIZE_USART2];/* Size Rx_BUFF_SIZE_USART2 is 128 */
  volatile uint_T tail;      /* tail is the index for the next value to be written into the Circular buffer */
  volatile uint_T head;         /* head is the index for the next value to be read from the Circular buffer */
} MCHP_USART2_RxStr;

/* To read the UART3 Rx Circular with a custom code: read the next value: buffer[head], then increment head index by 1 modulo Rx_BUFF_SIZE_USART2 (=128).
   code example:
   if (0U != (SERCOM2_REGS->USART_INT.SERCOM_INTFLAG & SERCOM_USART_INT_INTFLAG_RXC_Msk))
   if (MCHP_USART2_Rx.tail != MCHP_USART2_Rx.head)	{  		// is buffer not empty ?
   output = (uint8_T) MCHP_USART2_Rx.buffer[MCHP_USART2_Rx.head ++];     // Read one char
   MCHP_USART2_Rx.head &= (Rx_BUFF_SIZE_USART2-1); 	// modulo : use a simple bitewise "and" operator as <Rx_BUFF_SIZE_USART2> is a power of 2
   }
 */

/* Forward declaration for rtModel */
typedef struct tag_RTM_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T
  RT_MODEL_MCU_regionalPolePlacementLMI_SAME54_MCLV2_T;

#endif                                 /* RTW_HEADER_MCU_regionalPolePlacementLMI_SAME54_MCLV2_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
