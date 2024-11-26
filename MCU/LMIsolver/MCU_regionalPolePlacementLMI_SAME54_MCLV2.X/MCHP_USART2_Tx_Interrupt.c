#include <stdlib.h>
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h"

/* Declare USART2 Tx Circular Buffer Structure */
MCHP_USART2_TxStr MCHP_USART2_Tx = { .head = 0, .tail = 0 };/* USART2 Tx FIFO */

/* Interrupt SERCOM 2 0: when buffer has one empty space to write */
void SERCOM2_0_Handler(void)
{
  uint_T LocalHead;
  __ISB();                             /* Instruction Synchronisation Barrier */
  __DSB();                             /* Data Synchronisation Barrier */

  /* Handle Tx interrupt */
  LocalHead = MCHP_USART2_Tx.head; /* Head is a volatile variable. Use local variable to speed-up execution */
  while (((SERCOM2_REGS->USART_INT.SERCOM_INTFLAG) & SERCOM_USART_INT_INTFLAG_DRE_Msk) && (MCHP_USART2_Tx.tail
          != LocalHead) )              /* while Tx buffer is not full */
  {
    SERCOM2_REGS->USART_INT.SERCOM_DATA = MCHP_USART2_Tx.buffer[LocalHead];
    LocalHead = (LocalHead + 1) & (Tx_BUFF_SIZE_USART2 - 1);
  }

  MCHP_USART2_Tx.head = LocalHead;     /* Push back volatile variable */
  SERCOM2_REGS->USART_INT.SERCOM_INTENCLR = SERCOM_USART_INT_INTENCLR_DRE_Msk;/* Disable Tx DRE Interrupt */
  if (MCHP_USART2_Tx.tail != LocalHead)
    SERCOM2_REGS->USART_INT.SERCOM_INTENSET = SERCOM_USART_INT_INTENSET_TXC_Msk;/* Enable Tx TXC Interrupt */
  __DSB();                             /* Data Synchronisation Barrier */
}                                      /* End of SERCOM2_0 Handler */

/* Interrupt SERCOM 2 1: when all values have been sent and buffer is empty */
/* Should be able to write two values within the buffer register */
void SERCOM2_1_Handler(void)
{
  uint_T LocalHead;
  __ISB();                             /* Instruction Synchronisation Barrier */
  __DSB();                             /* Data Synchronisation Barrier */

  /* Handle Tx interrupt */
  LocalHead = MCHP_USART2_Tx.head; /* Head is a volatile variable. Use local variable to speed-up execution */
  if ((SERCOM2_REGS->USART_INT.SERCOM_INTFLAG) & SERCOM_USART_INT_INTFLAG_DRE_Msk)/* Should be set */
  {
    /* Can feed two bytes */
    if (MCHP_USART2_Tx.tail != LocalHead) {
      SERCOM2_REGS->USART_INT.SERCOM_DATA = MCHP_USART2_Tx.buffer[LocalHead];
      LocalHead = (LocalHead + 1) & (Tx_BUFF_SIZE_USART2 - 1);
    }

    if (MCHP_USART2_Tx.tail != LocalHead) {
      SERCOM2_REGS->USART_INT.SERCOM_DATA = MCHP_USART2_Tx.buffer[LocalHead];
      LocalHead = (LocalHead + 1) & (Tx_BUFF_SIZE_USART2 - 1);
    }

    MCHP_USART2_Tx.head = LocalHead;   /* Push back volatile variable */
  }

  if (MCHP_USART2_Tx.tail == LocalHead)
    SERCOM2_REGS->USART_INT.SERCOM_INTENCLR = SERCOM_USART_INT_INTENCLR_TXC_Msk;/* Disable Tx Interrupt */
  __DSB();                             /* Data Synchronisation Barrier */
}                                      /* End of SERCOM2_1 Handler */
