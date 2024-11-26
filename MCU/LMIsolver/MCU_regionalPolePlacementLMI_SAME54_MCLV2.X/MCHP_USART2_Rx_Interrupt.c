#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h"

MCHP_USART2_RxStr MCHP_USART2_Rx = { .head = 0, .tail = 0 };/* USART2 Rx FIFO */

void SERCOM2_2_Handler(void)
{
  __ISB();                             /* Instruction Synchronisation Barrier */
  __DSB();                             /* Data Synchronisation Barrier */
  uint_T Tmp;
  Tmp = ~(MCHP_USART2_Rx.tail - MCHP_USART2_Rx.head);/* head - tail - 1 */
  Tmp &= (Rx_BUFF_SIZE_USART2-1);
  /* Tmp =  (head - tail - 1) modulo buffersize Rx_BUFF_SIZE_USART2) ; tmp <~ Rx_BUFF_SIZE_USART2 - (head - tail) - 1*/
  while (0U != (SERCOM2_REGS->USART_INT.SERCOM_INTFLAG & SERCOM_USART_INT_INTFLAG_RXC_Msk)) {
    if (Tmp--) {
      MCHP_USART2_Rx.buffer[MCHP_USART2_Rx.tail] = (uint8_T) SERCOM2_REGS->USART_INT.SERCOM_DATA;
      MCHP_USART2_Rx.tail = (MCHP_USART2_Rx.tail+1) & (Rx_BUFF_SIZE_USART2-1);
    } else {
      uint8_T a;
      do
        a = SERCOM2_REGS->USART_INT.SERCOM_DATA;
      while (0U != (SERCOM2_REGS->USART_INT.SERCOM_INTFLAG & SERCOM_USART_INT_INTFLAG_RXC_Msk));
      break;
    }
  }

  __DSB();                             /* Data Synchronisation Barrier */
}
