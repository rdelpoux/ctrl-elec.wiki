#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.h"
#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private.h"

MCHP_UART2_RxStr MCHP_UART2_Rx = { .head = 0, .tail = 0 };/* UART2 Rx FIFO */

void __attribute__((__interrupt__,__no_auto_psv__)) _U2RXInterrupt(void)
{
  uint_T Tmp;
  __asm__ volatile ("INC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic increment of mcuFlagRecursion */
  CCP1CON1bits.ON = 1;                 /* (re) start Timer */
  Tmp = ~(MCHP_UART2_Rx.tail - MCHP_UART2_Rx.head);/* head - tail - 1 */
  Tmp &= (Rx_BUFF_SIZE_UART2-1);
  /* Tmp =  (head - tail - 1) modulo buffersize Rx_BUFF_SIZE_UART2) ; tmp <~ Rx_BUFF_SIZE_UART2 - (head - tail) - 1*/
  _U2RXIF = 0;                         /*  */
  while (0U == U2STATbits.URXBE) {
    if (Tmp--) {
      MCHP_UART2_Rx.buffer[MCHP_UART2_Rx.tail] = (uint8_T) U2RXREG;
      MCHP_UART2_Rx.tail = (MCHP_UART2_Rx.tail+1) & (Rx_BUFF_SIZE_UART2-1);
    } else {
      do
        U2RXREG;
      while (0U == U2STATbits.URXBE);
      break;
    }
  }

  if (1U == U2STATbits.RXFOIF )
    U2STATbits.RXFOIF = 0;             /* U2 Buffer Overflow cleared */
  __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */
  if (mcuFlagRecursion == 0) {
    CCP1CON1bits.ON = 0;               /* Stop Timer */
  }
}
