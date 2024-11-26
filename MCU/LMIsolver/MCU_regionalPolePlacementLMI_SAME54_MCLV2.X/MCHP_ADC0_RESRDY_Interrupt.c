#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h"

uint16_T volatile MCHP_ADC0[2];        /* Declare ADC0 buffer */
uint16_T volatile MCHP_ADC1[1];        /* Declare ADC1 buffer */
void ADC0_RESRDY_Handler( void )
{
  __ISB();                             /* Instruction Synchronisation Barrier */
  __DSB();                             /* Data Synchronisation Barrier */
  static uint_T iADC_Seq = 0;

  /* Clear interrupt flag */
  ADC0_REGS->ADC_INTFLAG = ADC_INTFLAG_RESRDY_Msk;
  switch (iADC_Seq) {
   case 0:                             /* SEQUENCE 0 - Conversion 0 */
    MCHP_ADC0[0] = ADC0_REGS->ADC_RESULT;/* Store ADC0 result */
    MCHP_ADC1[0] = ADC1_REGS->ADC_RESULT;/* Store ADC1 result */
    ADC0_REGS->ADC_INPUTCTRL = ADC_INPUTCTRL_MUXPOS_AIN6 | ADC_INPUTCTRL_MUXNEG_GND ;/* positive and negative input pins */
    ADC1_REGS->ADC_SWTRIG |= ADC_SWTRIG_START_Msk;/* Convert next sample  */
    ADC0_REGS->ADC_SWTRIG |= ADC_SWTRIG_START_Msk;/* Convert next sample  */

    /* Trig time step */
    NVIC_SetPendingIRQ(TC0_IRQn);      /* Trig Scheduler interrupt  */
    iADC_Seq ++;
    break;

   case 1:                             /* SEQUENCE 1 - Conversion 0 */
    MCHP_ADC0[1] = ADC0_REGS->ADC_RESULT;/* Store ADC0 result */
    ADC0_REGS->ADC_INPUTCTRL = ADC_INPUTCTRL_MUXPOS_AIN0 | ADC_INPUTCTRL_MUXNEG_GND ;/* positive and negative input pins */
    ADC1_REGS->ADC_INPUTCTRL = ADC_INPUTCTRL_MUXPOS_AIN0 | ADC_INPUTCTRL_MUXNEG_GND ;/* positive and negative input pins */

    /* next ADC Trigger is done through the Event User */
    iADC_Seq = 0;
  }                                    /* end switch */

  __DSB();                             /* Data Synchronisation Barrier */
}
