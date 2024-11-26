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
 * File: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types.h
 *
 * Code generated for Simulink model 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Thu Nov 21 09:26:24 2024
 */

#ifndef MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types_h_
#define MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types_h_
#include "rtwtypes.h"

/* Declare UART1 Tx Circular Buffer Structure */
#define Tx_BUFF_SIZE_UART1             (128)

typedef struct MCHP_UART1_TxStr{
  volatile uint8_T buffer[Tx_BUFF_SIZE_UART1];/* Size Rx_BUFF_SIZE_UART1 is 128 */
  volatile uint_T tail;         /* tail is the index for the next value to be read from the Circular buffer */
  volatile uint_T head;      /* head is the index for the next value to be written into the Circular buffer */
} MCHP_UART1_TxStr;

/* Declare UART1 Rx Circular Buffer Structure */
#define Rx_BUFF_SIZE_UART1             (128)

typedef struct MCHP_UART1_RxStr{
  volatile uint8_T buffer[Rx_BUFF_SIZE_UART1];/* Size Rx_BUFF_SIZE_UART1 is 128 */
  volatile uint_T tail;      /* tail is the index for the next value to be written into the Circular buffer */
  volatile uint_T head;         /* head is the index for the next value to be read from the Circular buffer */
} MCHP_UART1_RxStr;

/* To read the UART1 Rx Circular with a custom code: read the next value: buffer[head], then increment head index by 1 modulo Rx_BUFF_SIZE_UART1 (=128).
   code example:
   if (MCHP_UART1_Rx.tail != MCHP_UART1_Rx.head)	{  		// is buffer not empty ?
   output = (uint8_T) MCHP_UART1_Rx.buffer[MCHP_UART1_Rx.head ++];     // Read one char
   MCHP_UART1_Rx.head &= (Rx_BUFF_SIZE_UART1-1); 	// modulo : use a simple bitewise "and" operator as <Rx_BUFF_SIZE_UART1> is a power of 2
   }
 */
/* Declare UART2 Tx Circular Buffer Structure */
#define Tx_BUFF_SIZE_UART2             (128)

typedef struct MCHP_UART2_TxStr{
  volatile uint8_T buffer[Tx_BUFF_SIZE_UART2];/* Size Rx_BUFF_SIZE_UART2 is 128 */
  volatile uint_T tail;         /* tail is the index for the next value to be read from the Circular buffer */
  volatile uint_T head;      /* head is the index for the next value to be written into the Circular buffer */
} MCHP_UART2_TxStr;

/* Declare UART2 Rx Circular Buffer Structure */
#define Rx_BUFF_SIZE_UART2             (128)

typedef struct MCHP_UART2_RxStr{
  volatile uint8_T buffer[Rx_BUFF_SIZE_UART2];/* Size Rx_BUFF_SIZE_UART2 is 128 */
  volatile uint_T tail;      /* tail is the index for the next value to be written into the Circular buffer */
  volatile uint_T head;         /* head is the index for the next value to be read from the Circular buffer */
} MCHP_UART2_RxStr;

/* To read the UART2 Rx Circular with a custom code: read the next value: buffer[head], then increment head index by 1 modulo Rx_BUFF_SIZE_UART2 (=128).
   code example:
   if (MCHP_UART2_Rx.tail != MCHP_UART2_Rx.head)	{  		// is buffer not empty ?
   output = (uint8_T) MCHP_UART2_Rx.buffer[MCHP_UART2_Rx.head ++];     // Read one char
   MCHP_UART2_Rx.head &= (Rx_BUFF_SIZE_UART2-1); 	// modulo : use a simple bitewise "and" operator as <Rx_BUFF_SIZE_UART2> is a power of 2
   }
 */

/* Forward declaration for rtModel */
typedef struct tag_RTM_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  RT_MODEL_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T;

#endif                                 /* MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
