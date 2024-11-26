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
 * File: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c
 *
 * Code generated for Simulink model 'MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W'.
 *
 * Model version                  : 1.12
 * Simulink Coder version         : 24.1 (R2024a) 19-Nov-2023
 * C/C++ source code generated on : Thu Nov 21 09:26:24 2024
 */

#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.h"
#include <math.h>
#include "rtwtypes.h"
#include "MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_private.h"
#include "zero_crossing_types.h"

/* user code (top of source file) */
void inline myPWMOverrideEnable(unsigned int sector)
{
  /*
   * 0x3000 : Force to 0,
   * 0x2700 : Enbale PWM H
   * 0x1000 : Force to 1  L
   * 0x0000 : Do not override
   */
  const unsigned int PWM_STATE3_CLKW[9] = { 0xC3000, 0x2000, 0x3000, 0x2000, 0x1000, 0x3000, 0x1000, 0x3000,
    0xC0000 };

  const unsigned int PWM_STATE2_CLKW[9] = { 0xC3000, 0x3000, 0x1000, 0x1000, 0x2000, 0x2000, 0x3000, 0x3000,
    0xC0000 };

  const unsigned int PWM_STATE1_CLKW[9] = { 0xC3000, 0x1000, 0x2000, 0x3000, 0x3000, 0x1000, 0x2000, 0x3000,
    0xC0000 };

  PG1IOCON = PWM_STATE1_CLKW[sector];
  PG2IOCON = PWM_STATE2_CLKW[sector];
  PG3IOCON = PWM_STATE3_CLKW[sector];
}

/* Block signals and states (default storage) */
DW_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW;

/* Previous zero-crossings (trigger) states */
PrevZCX_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX;

/* Real-time model */
static RT_MODEL_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M_;
RT_MODEL_MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_T *const
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M = &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M_;
void __attribute__((__interrupt__,__auto_psv__)) _AD1CH0Interrupt(void)
{
  __asm__ volatile ("INC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic increment of mcuFlagRecursion */
  CCP1CON1bits.ON = 1;                 /* (re) start Timer */
  AD1CH0DATA ;                         /* remove cause of interrupt */

  {
    struct {
      unsigned int Flags1 : 1;
      unsigned int Flags2 : 1;
      unsigned int Flags3 : 1;
      unsigned int Flags4 : 1;
    } static volatile Overrun __attribute__ ((near)) ;

    struct {
      unsigned int Flags1 : 1;
      unsigned int Flags2 : 1;
      unsigned int Flags3 : 1;
      unsigned int Flags4 : 1;
    } static volatile event __attribute__ ((near)) ;

    struct {
      uint_T Task1;                    /* 0.001s periodic task. Max value is 20 */
      uint_T Task2;                    /* 0.01s periodic task. Max value is 200 */
      uint_T Task3;                    /* 0.1s periodic task. Max value is 2000 */
      uint_T Task4;                    /* 2.0s periodic task. Max value is 40000 */
    } static taskCounter __attribute__ ((near)) = {
      .Task1 = 1                       /* Offset is 0 (20 + 1 - 0 including pre-decrement */
      , .Task2 = 1                     /* Offset is 0 (200 + 1 - 0 including pre-decrement */
      , .Task3 = 1                     /* Offset is 0 (2000 + 1 - 0 including pre-decrement */
      , .Task4 = 1                     /* Offset is 0 (40000 + 1 - 0 including pre-decrement */
    };

    _AD1CH0IF = 0;                     /* Re-enable interrupt */

    /* Check subrate overrun, set rates that need to run this time step*/
    taskCounter.Task1--;               /* Decrement task internal counter */
    if (taskCounter.Task1 == 0) {      /* task dropped on overload */
      taskCounter.Task1 = (uint16_T) 20;/* 0.001s periodic task. Max value is 20 */
      event.Flags1 = 1U;               /* Flag tag to be executed */
      if (Overrun.Flags1) {
        MCHP_MCU_Overload.b.task1 = 1U;/* Set overload bit for tid 1 */
      }
    }

    taskCounter.Task2--;               /* Decrement task internal counter */
    if (taskCounter.Task2 == 0) {      /* task dropped on overload */
      taskCounter.Task2 = (uint16_T) 200;/* 0.01s periodic task. Max value is 200 */
      event.Flags2 = 1U;               /* Flag tag to be executed */
      if (Overrun.Flags2) {
        MCHP_MCU_Overload.b.task2 = 1U;/* Set overload bit for tid 2 */
      }
    }

    taskCounter.Task3--;               /* Decrement task internal counter */
    if (taskCounter.Task3 == 0) {      /* task dropped on overload */
      taskCounter.Task3 = (uint16_T) 2000;/* 0.1s periodic task. Max value is 2000 */
      event.Flags3 = 1U;               /* Flag tag to be executed */
      if (Overrun.Flags3) {
        MCHP_MCU_Overload.b.task3 = 1U;/* Set overload bit for tid 3 */
      }
    }

    taskCounter.Task4--;               /* Decrement task internal counter */
    if (taskCounter.Task4 == 0) {      /* task dropped on overload */
      taskCounter.Task4 = (uint16_T) 40000;/* 2.0s periodic task. Max value is 40000 */
      event.Flags4 = 1U;               /* Flag tag to be executed */
      if (Overrun.Flags4) {
        MCHP_MCU_Overload.b.task4 = 1U;/* Set overload bit for tid 4 */
      }
    }

    /* ---------- Handle model base rate Task 0 ---------- */
    LATDbits.LATD6 = 1;                /* pin RD6 = 1 Start/Continue profiling Task D1 */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step0();

    /* Get model outputs here */
    LATDbits.LATD6 = 0;                /* pin RD6 = 0 Stop profiling Task D1 */
    if (_AD1CH0IF ) {
      /* ensure atomic mcuFlagRecursion--; The value cannot reach 0 here, do not stop the timer */
      __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */
      MCHP_MCU_Overload.b.task0 = 1U;  /* Set overload bit for tid 0 */
      return;                          /* Will re-enter into the interrupt */
    }

    /* Re-Enable Interrupt. IPL value is 2 at this point */
    __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Enable Scheduler re-entrant interrupt. Lower IPL from 2 to 1 */

    /* Step the model for any subrate */
    /* ---------- Handle Task 1 ---------- */
    if (Overrun.Flags1) {
      /* ensure atomic mcuFlagRecursion--; The value cannot reach 0 here, do not stop the timer */
      __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */

      /* Priority to higher rate steps interrupted */
      return;
    }

    while (event.Flags1) {             /* Execute task tid 1 */
      Overrun.Flags1 = 1U;
      event.Flags1 = 0U;
      LATDbits.LATD7 = 1;              /* pin RD7 = 1 Start/Continue profiling Task D2 */

      {
        uint16_T Tmp_TMR;
        Tmp_TMR = (uint16_T) CCP1TMR;  /* Read Timer value */
        MCHP_MCULoadResult[0] = Tmp_TMR - MCHP_MCULoadPreviousTimerValue[0];
        MCHP_MCULoadPreviousTimerValue[0] = Tmp_TMR;
      }

      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step1();

      /* Get model outputs here */
      LATDbits.LATD7 = 0;              /* pin RD7 = 0 Stop profiling Task D2 */
    }

    Overrun.Flags1 = 0U;

    /* ---------- Handle Task 2 ---------- */
    if (Overrun.Flags2) {
      /* ensure atomic mcuFlagRecursion--; The value cannot reach 0 here, do not stop the timer */
      __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */

      /* Priority to higher rate steps interrupted */
      return;
    }

    while (event.Flags2) {             /* Execute task tid 2 */
      Overrun.Flags2 = 1U;
      event.Flags2 = 0U;
      LATDbits.LATD8 = 1;              /* pin RD8 = 1 Start/Continue profiling Task D3 */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step2();

      /* Get model outputs here */
      LATDbits.LATD8 = 0;              /* pin RD8 = 0 Stop profiling Task D3 */
    }

    Overrun.Flags2 = 0U;

    /* ---------- Handle Task 3 ---------- */
    if (Overrun.Flags3) {
      /* ensure atomic mcuFlagRecursion--; The value cannot reach 0 here, do not stop the timer */
      __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */

      /* Priority to higher rate steps interrupted */
      return;
    }

    while (event.Flags3) {             /* Execute task tid 3 */
      Overrun.Flags3 = 1U;
      event.Flags3 = 0U;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step3();

      /* Get model outputs here */
    }

    Overrun.Flags3 = 0U;

    /* ---------- Handle Task 4 ---------- */
    if (Overrun.Flags4) {
      /* ensure atomic mcuFlagRecursion--; The value cannot reach 0 here, do not stop the timer */
      __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */

      /* Priority to higher rate steps interrupted */
      return;
    }

    while (event.Flags4) {             /* Execute task tid 4 */
      Overrun.Flags4 = 1U;
      event.Flags4 = 0U;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step4();

      /* Get model outputs here */
    }

    Overrun.Flags4 = 0U;

    /* Disable Interrupt. IPL value is 1 at this point */
    __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Disable Scheduler Interrupts. Rise IPL from 1 to 2 */
  }

  __asm__ volatile ("DEC %[MyVar]" : [MyVar] "+m" (mcuFlagRecursion) );/* ensure atomic decrement of mcuFlagRecursion */
  if (mcuFlagRecursion == 0) {
    CCP1CON1bits.ON = 0;               /* Stop Timer */
  }
}

void mul_wide_u32(uint32_T in0, uint32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo)
{
  uint32_T in0Hi;
  uint32_T in0Lo;
  uint32_T in1Hi;
  uint32_T in1Lo;
  uint32_T outBitsLo;
  uint32_T productHiLo;
  uint32_T productLoHi;
  in0Hi = in0 >> 16U;
  in0Lo = in0 & 65535U;
  in1Hi = in1 >> 16U;
  in1Lo = in1 & 65535U;
  productHiLo = in0Hi * in1Lo;
  productLoHi = in0Lo * in1Hi;
  in0Lo *= in1Lo;
  in1Lo = 0U;
  outBitsLo = (productLoHi << /*MW:OvBitwiseOk*/ 16U) + /*MW:OvCarryOk*/ in0Lo;
  if (outBitsLo < in0Lo) {
    in1Lo = 1U;
  }

  in0Lo = outBitsLo;
  outBitsLo += /*MW:OvCarryOk*/ productHiLo << /*MW:OvBitwiseOk*/ 16U;
  if (outBitsLo < in0Lo) {
    in1Lo++;
  }

  *ptrOutBitsHi = (((productLoHi >> 16U) + (productHiLo >> 16U)) + in0Hi * in1Hi) + in1Lo;
  *ptrOutBitsLo = outBitsLo;
}

uint32_T mul_u32_hiSR_round(uint32_T a, uint32_T b, uint32_T aShift)
{
  uint32_T u32_chi;
  uint32_T u32_clo;
  mul_wide_u32(a, b, &u32_chi, &u32_clo);
  return (uint32_T)((1U << (aShift - 1U) & u32_chi) != 0U) + (u32_chi >> aShift);
}

void mul_wide_s32(int32_T in0, int32_T in1, uint32_T *ptrOutBitsHi, uint32_T *ptrOutBitsLo)
{
  uint32_T absIn0;
  uint32_T absIn1;
  uint32_T in0Hi;
  uint32_T in0Lo;
  uint32_T in1Hi;
  uint32_T productHiLo;
  uint32_T productLoHi;
  absIn0 = in0 < 0 ? ~(uint32_T)in0 + 1U : (uint32_T)in0;
  absIn1 = in1 < 0 ? ~(uint32_T)in1 + 1U : (uint32_T)in1;
  in0Hi = absIn0 >> 16U;
  in0Lo = absIn0 & 65535U;
  in1Hi = absIn1 >> 16U;
  absIn0 = absIn1 & 65535U;
  productHiLo = in0Hi * absIn0;
  productLoHi = in0Lo * in1Hi;
  absIn0 *= in0Lo;
  absIn1 = 0U;
  in0Lo = (productLoHi << /*MW:OvBitwiseOk*/ 16U) + /*MW:OvCarryOk*/ absIn0;
  if (in0Lo < absIn0) {
    absIn1 = 1U;
  }

  absIn0 = in0Lo;
  in0Lo += /*MW:OvCarryOk*/ productHiLo << /*MW:OvBitwiseOk*/ 16U;
  if (in0Lo < absIn0) {
    absIn1++;
  }

  absIn0 = (((productLoHi >> 16U) + (productHiLo >> 16U)) + in0Hi * in1Hi) + absIn1;
  if ((in0 != 0) && ((in1 != 0) && ((in0 > 0) != (in1 > 0)))) {
    absIn0 = ~absIn0;
    in0Lo = ~in0Lo;
    in0Lo++;
    if (in0Lo == 0U) {
      absIn0++;
    }
  }

  *ptrOutBitsHi = absIn0;
  *ptrOutBitsLo = in0Lo;
}

int32_T mul_s32_hiSR_round(int32_T a, int32_T b, uint32_T aShift)
{
  uint32_T u32_chi;
  uint32_T u32_clo;
  mul_wide_s32(a, b, &u32_chi, &u32_clo);
  return (int32_T)((uint32_T)(((1U << (aShift - 1U) & u32_chi) != 0U) && (((int32_T)u32_chi >= 0) || ((u32_clo
    != 0U) || ((((1U << (aShift - 1U)) - 1U) & u32_chi) != 0U)))) + (uint32_T)((int32_T)u32_chi >> aShift));
}

uint32_T mul_u32_loSR(uint32_T a, uint32_T b, uint32_T aShift)
{
  uint32_T result;
  uint32_T u32_chi;
  mul_wide_u32(a, b, &u32_chi, &result);
  return u32_chi << /*MW:OvBitwiseOk*/ (32U - aShift) | result >> aShift;
}

uint32_T mul_u32_hiSR(uint32_T a, uint32_T b, uint32_T aShift)
{
  uint32_T u32_chi;
  uint32_T u32_clo;
  mul_wide_u32(a, b, &u32_chi, &u32_clo);
  return u32_chi >> aShift;
}

/* Model step function for TID0 */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step0(void) /* Sample time: [5.0E-5s, 0.0s] */
{
  int32_T DiscreteTimeIntegrator_h;
  real32_T rtb_C23[3];
  real32_T rtb_DiscreteTimeIntegrator_g_idx_0;
  real32_T rtb_DiscreteTimeIntegrator_g_idx_1;
  real32_T rtb_MultiportSwitch_idx_1;
  real32_T rtb_Park_0;
  real32_T rtb_Park_1;
  real32_T rtb_Product_l_idx_0;
  real32_T rtb_Product_l_idx_1;
  real32_T rtb_SinCos_o1;
  real32_T rtb_Switch_0;
  real32_T rtb_Switch_idx_0;
  real32_T rtb_Switch_idx_1;
  uint32_T rtb_RateTransition1[2];
  uint32_T DiscreteTimeIntegrator;
  uint32_T DiscreteTimeIntegrator_m;
  boolean_T rtb_Compare_d_idx_0;
  boolean_T rtb_LogicalOperator1;

  /* Update the flag to indicate when data transfers from
   *  Sample time: [5.0E-5s, 0.0s] to Sample time: [0.001s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1) > 19) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [5.0E-5s, 0.0s] to Sample time: [0.01s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_2)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_2) > 199) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_2 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [5.0E-5s, 0.0s] to Sample time: [0.1s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_3)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_3) > 1999) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_3 = 0;
  }

  /* RateTransition: '<S5>/Rate Transition1' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_2 == 1) {
    /* RateTransition: '<S5>/Rate Transition1' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_e =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_l;
  }

  /* End of RateTransition: '<S5>/Rate Transition1' */

  /* S-Function (MCHP_QEI): '<S1>/QEI1' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_e == 0) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.theta_RAW = POS1CNT;/* read QEI Position */
  } else {
    POS1CNT = 0;                       /* QEI - Reset */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.theta_RAW = 0;/* Reset : Position output is the Initialisation Value */
  }

  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.omega_RAW = VEL1CNT;/* Velocity Counter (Register is Reset when read) */

  /* Gain: '<S1>/Gain' incorporates:
   *  Gain: '<S1>/electrical position'
   */
  rtb_SinCos_o1 = (real32_T)(uint16_T)((16777 * MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.theta_RAW)
    >> 8) * 1.52587891E-5F * 6.28318548F;

  /* Trigonometry: '<S1>/SinCos' */
  rtb_MultiportSwitch_idx_1 = cosf(rtb_SinCos_o1);
  rtb_SinCos_o1 = sinf(rtb_SinCos_o1);

  /* RateTransition: '<S5>/Rate Transition3' incorporates:
   *  RateTransition: '<S2>/Rate Transition'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_2 == 1) {
    /* RateTransition: '<S5>/Rate Transition3' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_n =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0_c;

    /* RateTransition: '<S5>/Rate Transition2' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_b =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0_b;

    /* RateTransition: '<S2>/Rate Transition' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_h =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_c;

    /* RateTransition: '<S2>/Rate Transition1' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_d =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_i;
  }

  /* End of RateTransition: '<S5>/Rate Transition3' */

  /* RateTransition: '<S8>/Rate Transition' incorporates:
   *  RateTransition: '<S2>/Rate Transition2'
   *  RateTransition: '<S45>/Rate Transition'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    /* RateTransition: '<S8>/Rate Transition' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0;

    /* RateTransition: '<S8>/Rate Transition1' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1 =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0;

    /* RateTransition: '<S46>/Rate Transition1' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_f =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_f;

    /* RateTransition: '<S2>/Rate Transition2' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2[0] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0[0];
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2[1] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0[1];

    /* RateTransition: '<S45>/Rate Transition' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_o[0] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_b[0];
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_o[1] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_b[1];
  }

  /* End of RateTransition: '<S8>/Rate Transition' */

  /* Outputs for Enabled SubSystem: '<S2>/open loop' incorporates:
   *  EnablePort: '<S48>/Enable'
   */
  /* Logic: '<S2>/Logical Operator' incorporates:
   *  Constant: '<S42>/Constant'
   *  RelationalOperator: '<S42>/Compare'
   *  RelationalOperator: '<S44>/Compare'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_h &&
      (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_d == 0)) {
    /* SignalConversion generated from: '<S48>/vdqr' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.vdqr[0] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2[0];
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.vdqr[1] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2[1];
  }

  /* End of Logic: '<S2>/Logical Operator' */
  /* End of Outputs for SubSystem: '<S2>/open loop' */

  /* Logic: '<S2>/Logical Operator1' incorporates:
   *  Constant: '<S43>/Constant'
   *  RelationalOperator: '<S43>/Compare'
   *  RelationalOperator: '<S44>/Compare'
   */
  rtb_LogicalOperator1 = (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_h &&
    (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_d >= 1));

  /* S-Function (MCHP_ADC_HS_12b): '<S13>/ADC HS 12b dsPICA1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o1 = (uint16_T) (AD1CH0DATA >> 16);/* Read AD1 for AN0 */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o2 = (uint16_T) (AD2CH0DATA >> 16);/* Read AD2 for AN1 */

  /* RateTransition: '<S14>/Rate Transition1' */
  DiscreteTimeIntegrator_h = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_ActiveBufIdx
    << 1;
  rtb_RateTransition1[0] =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer_n[DiscreteTimeIntegrator_h];
  rtb_RateTransition1[1] =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer_n[DiscreteTimeIntegrator_h + 1];

  /* Sum: '<S14>/Average and Sign reverse' incorporates:
   *  DataTypeConversion: '<S14>/Cast'
   *  RateTransition: '<S14>/Rate Transition1'
   */
  DiscreteTimeIntegrator_h = (int32_T)(rtb_RateTransition1[0] >> 16) -
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o1;
  if (DiscreteTimeIntegrator_h > 32767) {
    DiscreteTimeIntegrator_h = 32767;
  } else if (DiscreteTimeIntegrator_h < -32768) {
    DiscreteTimeIntegrator_h = -32768;
  }

  /* DataTypeConversion: '<S1>/Data Type Conversion1' incorporates:
   *  Sum: '<S14>/Average and Sign reverse'
   */
  rtb_DiscreteTimeIntegrator_g_idx_0 = (real32_T)DiscreteTimeIntegrator_h * 0.000666198728F;

  /* Sum: '<S14>/Average and Sign reverse' incorporates:
   *  DataTypeConversion: '<S14>/Cast'
   *  RateTransition: '<S14>/Rate Transition1'
   */
  DiscreteTimeIntegrator_h = (int32_T)(rtb_RateTransition1[1] >> 16) -
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o2;
  if (DiscreteTimeIntegrator_h > 32767) {
    DiscreteTimeIntegrator_h = 32767;
  } else if (DiscreteTimeIntegrator_h < -32768) {
    DiscreteTimeIntegrator_h = -32768;
  }

  /* Gain: '<S70>/C1' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion1'
   *  Sum: '<S14>/Average and Sign reverse'
   */
  rtb_DiscreteTimeIntegrator_g_idx_1 = (real32_T)DiscreteTimeIntegrator_h * 0.000666198728F * 1.15470052F +
    0.577350259F * rtb_DiscreteTimeIntegrator_g_idx_0;

  /* Product: '<S71>/Park' incorporates:
   *  Gain: '<S12>/Gain'
   *  Gain: '<S70>/C1'
   *  Reshape: '<S12>/Reshape'
   *  SignalConversion generated from: '<S71>/Park'
   *  Trigonometry: '<S1>/SinCos'
   */
  rtb_Park_0 = rtb_MultiportSwitch_idx_1 * rtb_DiscreteTimeIntegrator_g_idx_0 + rtb_SinCos_o1 *
    rtb_DiscreteTimeIntegrator_g_idx_1;
  rtb_Park_1 = -rtb_SinCos_o1 * rtb_DiscreteTimeIntegrator_g_idx_0 + rtb_MultiportSwitch_idx_1 *
    rtb_DiscreteTimeIntegrator_g_idx_1;

  /* Outputs for Enabled SubSystem: '<S45>/Current Control' incorporates:
   *  EnablePort: '<S49>/Enable'
   */
  if (rtb_LogicalOperator1) {
    if (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID0.CurrentControl_MODE) {
      /* InitializeConditions for Delay: '<S51>/Delay' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[0] = 0.0F;

      /* InitializeConditions for DiscreteIntegrator: '<S49>/Discrete-Time Integrator' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[0] = 0.0F;

      /* InitializeConditions for Delay: '<S51>/Delay' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[1] = 0.0F;

      /* InitializeConditions for DiscreteIntegrator: '<S49>/Discrete-Time Integrator' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[1] = 0.0F;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID0.CurrentControl_MODE = true;
    }

    /* Sum: '<S49>/Sum3' incorporates:
     *  Product: '<S71>/Park'
     */
    rtb_Switch_idx_0 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_o[0] - rtb_Park_0;
    rtb_DiscreteTimeIntegrator_g_idx_0 = rtb_Switch_idx_0;

    /* RelationalOperator: '<S52>/Compare' incorporates:
     *  Constant: '<S52>/Constant'
     *  Delay: '<S51>/Delay'
     *  Product: '<S51>/Multiply'
     */
    rtb_Compare_d_idx_0 = (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[0] *
      rtb_Switch_idx_0 <= 0.0F);

    /* Sum: '<S49>/Sum3' incorporates:
     *  Product: '<S71>/Park'
     */
    rtb_Switch_idx_0 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_o[1] - rtb_Park_1;

    /* Logic: '<S51>/AND' incorporates:
     *  Constant: '<S52>/Constant'
     *  Delay: '<S51>/Delay'
     *  Product: '<S51>/Multiply'
     *  RelationalOperator: '<S52>/Compare'
     */
    rtb_Compare_d_idx_0 = (rtb_Compare_d_idx_0 ||
      (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[1] * rtb_Switch_idx_0 <= 0.0F));

    /* Product: '<S49>/Product' incorporates:
     *  Gain: '<S49>/Gain'
     */
    rtb_Product_l_idx_0 = -1229.53137F * rtb_DiscreteTimeIntegrator_g_idx_0 * (real32_T)rtb_Compare_d_idx_0;

    /* Sum: '<S49>/Sum' incorporates:
     *  DiscreteIntegrator: '<S49>/Discrete-Time Integrator'
     *  Gain: '<S49>/Gain1'
     *  Product: '<S71>/Park'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Sum[0] = (0.0F -
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[0]) - 0.2624F *
      rtb_Park_0;

    /* Product: '<S49>/Product' incorporates:
     *  Gain: '<S49>/Gain'
     *  Sum: '<S49>/Sum3'
     */
    rtb_Product_l_idx_1 = -1229.53137F * rtb_Switch_idx_0 * (real32_T)rtb_Compare_d_idx_0;

    /* Sum: '<S49>/Sum' incorporates:
     *  DiscreteIntegrator: '<S49>/Discrete-Time Integrator'
     *  Gain: '<S49>/Gain1'
     *  Product: '<S71>/Park'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Sum[1] = (0.0F -
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[1]) - 0.2624F *
      rtb_Park_1;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID0.CurrentControl_MODE = false;
  }

  /* End of Outputs for SubSystem: '<S45>/Current Control' */

  /* MultiPortSwitch: '<S2>/On//Off Selection' incorporates:
   *  Constant: '<S47>/vd'
   *  Constant: '<S47>/vq'
   *  MultiPortSwitch: '<S2>/Mode Selection'
   */
  if (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_h) {
    rtb_DiscreteTimeIntegrator_g_idx_0 = 0.0F;
    rtb_DiscreteTimeIntegrator_g_idx_1 = 0.0F;
  } else if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_d == 0) {
    /* MultiPortSwitch: '<S2>/Mode Selection' */
    rtb_DiscreteTimeIntegrator_g_idx_0 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.vdqr[0];
    rtb_DiscreteTimeIntegrator_g_idx_1 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.vdqr[1];
  } else {
    /* MultiPortSwitch: '<S2>/Mode Selection' */
    rtb_DiscreteTimeIntegrator_g_idx_0 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Sum[0];
    rtb_DiscreteTimeIntegrator_g_idx_1 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Sum[1];
  }

  /* End of MultiPortSwitch: '<S2>/On//Off Selection' */

  /* DotProduct: '<S63>/Dot Product' */
  rtb_Switch_idx_0 = rtb_DiscreteTimeIntegrator_g_idx_0 * rtb_DiscreteTimeIntegrator_g_idx_0 +
    rtb_DiscreteTimeIntegrator_g_idx_1 * rtb_DiscreteTimeIntegrator_g_idx_1;

  /* RateTransition: '<S46>/Rate Transition' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    /* RateTransition: '<S46>/Rate Transition' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_m =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_o;
  }

  /* End of RateTransition: '<S46>/Rate Transition' */

  /* Switch: '<S46>/Switch' incorporates:
   *  DotProduct: '<S63>/Dot Product'
   *  Product: '<S46>/Divide'
   *  RelationalOperator: '<S46>/Relational Operator'
   */
  if (rtb_Switch_idx_0 > MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_f) {
    /* Product: '<S46>/Divide' incorporates:
     *  Product: '<S62>/Reciprocal'
     *  Sqrt: '<S62>/Sqrt'
     */
    rtb_Switch_idx_1 = 1.0F / sqrtf(rtb_Switch_idx_0) *
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_m;
    rtb_Switch_idx_0 = rtb_Switch_idx_1 * rtb_DiscreteTimeIntegrator_g_idx_0;
    rtb_Switch_idx_1 *= rtb_DiscreteTimeIntegrator_g_idx_1;
  } else {
    rtb_Switch_idx_0 = rtb_DiscreteTimeIntegrator_g_idx_0;
    rtb_Switch_idx_1 = rtb_DiscreteTimeIntegrator_g_idx_1;
  }

  /* End of Switch: '<S46>/Switch' */

  /* Switch: '<S5>/Switch1' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_n) {
    /* Switch: '<S5>/Switch' */
    if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_b) {
      /* Product: '<S73>/xalpha sin(pth)1' incorporates:
       *  Gain: '<S12>/Gain'
       *  Math: '<S73>/Transpose'
       *  Reshape: '<S12>/Reshape'
       *  Trigonometry: '<S1>/SinCos'
       */
      rtb_Switch_0 = rtb_Switch_idx_0 * rtb_MultiportSwitch_idx_1 + rtb_Switch_idx_1 * -rtb_SinCos_o1;
      rtb_SinCos_o1 = rtb_Switch_idx_0 * rtb_SinCos_o1 + rtb_Switch_idx_1 * rtb_MultiportSwitch_idx_1;
      for (DiscreteTimeIntegrator_h = 0; DiscreteTimeIntegrator_h < 3; DiscreteTimeIntegrator_h++) {
        /* Gain: '<S72>/C23'' incorporates:
         *  Product: '<S73>/xalpha sin(pth)1'
         */
        rtb_MultiportSwitch_idx_1 =
          MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_ConstP.C23_Gain[DiscreteTimeIntegrator_h + 3] *
          rtb_SinCos_o1 +
          MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_ConstP.C23_Gain[DiscreteTimeIntegrator_h] *
          rtb_Switch_0;

        /* Switch: '<S68>/Switch2' incorporates:
         *  Gain: '<S72>/C23''
         *  Gain: '<S8>/Gain2'
         *  RelationalOperator: '<S68>/LowerRelop1'
         *  RelationalOperator: '<S68>/UpperRelop'
         *  Switch: '<S68>/Switch'
         */
        if (rtb_MultiportSwitch_idx_1 > MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1)
        {
          rtb_MultiportSwitch_idx_1 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1;
        } else if (rtb_MultiportSwitch_idx_1 <
                   -MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1) {
          /* Switch: '<S68>/Switch' incorporates:
           *  Gain: '<S8>/Gain2'
           */
          rtb_MultiportSwitch_idx_1 = -MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1;
        }

        /* Product: '<S8>/Product' incorporates:
         *  Gain: '<S72>/C23''
         *  RelationalOperator: '<S68>/LowerRelop1'
         *  Switch: '<S68>/Switch2'
         */
        rtb_C23[DiscreteTimeIntegrator_h] = rtb_MultiportSwitch_idx_1 *
          MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition;
      }

      /* MultiPortSwitch: '<S69>/Multiport Switch' incorporates:
       *  Gain: '<S69>/Gain'
       *  Gain: '<S69>/Gain1'
       *  RelationalOperator: '<S69>/Relational Operator'
       *  RelationalOperator: '<S69>/Relational Operator1'
       *  RelationalOperator: '<S69>/Relational Operator2'
       *  Sum: '<S69>/Sum'
       */
      switch ((((rtb_C23[0] >= rtb_C23[1]) << 2) + ((rtb_C23[0] >= rtb_C23[2]) << 1)) + (rtb_C23[1] >=
               rtb_C23[2])) {
       case 0:
        rtb_SinCos_o1 = rtb_C23[2];
        rtb_MultiportSwitch_idx_1 = rtb_C23[0];
        break;

       case 1:
        rtb_SinCos_o1 = rtb_C23[1];
        rtb_MultiportSwitch_idx_1 = rtb_C23[0];
        break;

       case 3:
        rtb_SinCos_o1 = rtb_C23[1];
        rtb_MultiportSwitch_idx_1 = rtb_C23[2];
        break;

       case 4:
        rtb_SinCos_o1 = rtb_C23[2];
        rtb_MultiportSwitch_idx_1 = rtb_C23[1];
        break;

       case 6:
        rtb_SinCos_o1 = rtb_C23[0];
        rtb_MultiportSwitch_idx_1 = rtb_C23[1];
        break;

       default:
        rtb_SinCos_o1 = rtb_C23[0];
        rtb_MultiportSwitch_idx_1 = rtb_C23[2];
        break;
      }

      /* End of MultiPortSwitch: '<S69>/Multiport Switch' */

      /* Gain: '<S8>/Gain3' incorporates:
       *  MultiPortSwitch: '<S69>/Multiport Switch'
       *  Sum: '<S8>/Sum2'
       */
      rtb_SinCos_o1 = ((0.0F - rtb_SinCos_o1) - rtb_MultiportSwitch_idx_1) * 0.5F;

      /* Sum: '<S8>/Sum1' incorporates:
       *  Constant: '<S8>/Offset '
       *  Product: '<S8>/Product'
       *  Sum: '<S8>/Sum4'
       *  Switch: '<S8>/Switch'
       */
      rtb_MultiportSwitch_idx_1 = (rtb_C23[0] + 0.5F) + rtb_SinCos_o1;

      /* Saturate: '<S8>/Saturation' */
      if (rtb_MultiportSwitch_idx_1 > 1.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] = 1.0F;
      } else if (rtb_MultiportSwitch_idx_1 < 0.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] = 0.0F;
      } else {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] = rtb_MultiportSwitch_idx_1;
      }

      /* Sum: '<S8>/Sum1' incorporates:
       *  Constant: '<S8>/Offset '
       *  Product: '<S8>/Product'
       *  Sum: '<S8>/Sum4'
       *  Switch: '<S8>/Switch'
       */
      rtb_MultiportSwitch_idx_1 = (rtb_C23[1] + 0.5F) + rtb_SinCos_o1;

      /* Saturate: '<S8>/Saturation' */
      if (rtb_MultiportSwitch_idx_1 > 1.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] = 1.0F;
      } else if (rtb_MultiportSwitch_idx_1 < 0.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] = 0.0F;
      } else {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] = rtb_MultiportSwitch_idx_1;
      }

      /* Sum: '<S8>/Sum1' incorporates:
       *  Constant: '<S8>/Offset '
       *  Product: '<S8>/Product'
       *  Sum: '<S8>/Sum4'
       *  Switch: '<S8>/Switch'
       */
      rtb_MultiportSwitch_idx_1 = (rtb_C23[2] + 0.5F) + rtb_SinCos_o1;

      /* Saturate: '<S8>/Saturation' */
      if (rtb_MultiportSwitch_idx_1 > 1.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] = 1.0F;
      } else if (rtb_MultiportSwitch_idx_1 < 0.0F) {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] = 0.0F;
      } else {
        /* Switch: '<S5>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] = rtb_MultiportSwitch_idx_1;
      }
    } else {
      /* Switch: '<S5>/Switch1' incorporates:
       *  Constant: '<S5>/Constant2'
       */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] = 0.6F;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] = 0.5F;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] = 0.5F;
    }

    /* End of Switch: '<S5>/Switch' */
  } else {
    /* Switch: '<S5>/Switch1' incorporates:
     *  Constant: '<S5>/Constant1'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] = 0.5F;
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] = 0.5F;
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] = 0.5F;
  }

  /* End of Switch: '<S5>/Switch1' */

  /* S-Function (MCHP_PWM_HS_FEP): '<S1>/PWM_HS_FEP' */
  /* Update PWM Duty Cycle */
  PG3DC = ((unsigned int)( MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[2] * 79984.0F ));/* Update PWM3 Duty Cycle */
  PG2DC = ((unsigned int)( MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[1] * 79984.0F ));/* Update PWM2 Duty Cycle */
  PG1DC = ((unsigned int)( MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1[0] * 79984.0F ));/* Update PWM1 Duty Cycle */
  PG1STATbits.UPDREQ = 1;              /* synchronized UPDATE */

  /* RateTransition: '<S3>/Rate Transition5' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition5_Buffer = rtb_Switch_idx_0;

    /* RateTransition: '<S3>/Rate Transition6' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition6_Buffer = rtb_Switch_idx_1;
  }

  /* End of RateTransition: '<S3>/Rate Transition5' */

  /* Sum: '<S46>/Sum' */
  rtb_DiscreteTimeIntegrator_g_idx_0 -= rtb_Switch_idx_0;
  rtb_DiscreteTimeIntegrator_g_idx_1 -= rtb_Switch_idx_1;

  /* RateTransition: '<S45>/Rate Transition1' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer[0] =
      rtb_DiscreteTimeIntegrator_g_idx_0;
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer[1] =
      rtb_DiscreteTimeIntegrator_g_idx_1;

    /* RateTransition: '<S3>/Rate Transition4' incorporates:
     *  Product: '<S71>/Park'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition4_Buffer = rtb_Park_0;

    /* RateTransition: '<S3>/Rate Transition7' incorporates:
     *  Product: '<S71>/Park'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition7_Buffer = rtb_Park_1;
  }

  /* End of RateTransition: '<S45>/Rate Transition1' */
  /* S-Function (MCHP_ADC_HS_12b): '<S13>/ADC HS 12b dsPICA2' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA2_o1 = (uint16_T) (AD1CH5DATA >> 16);/* Read AD1 for AN3 */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA2_o2 = (uint16_T) (AD1CH6DATA >> 16);/* Read AD1 for AN6 */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA2_o3 = (uint16_T) (AD1CH7DATA >> 16);/* Read AD1 for AN10 */

  /* RateTransition: '<S1>/Rate Transition3' */
  rtb_Compare_d_idx_0 = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0_m;

  /* Outputs for Enabled SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' incorporates:
   *  EnablePort: '<S20>/Enable'
   */
  if (rtb_Compare_d_idx_0) {
    if (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DownsampleAveraged2000samplesremovebias_MODE) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DownsampleAveraged2000samplesremovebias_MODE = true;
    }

    /* DiscreteIntegrator: '<S20>/Discrete-Time Integrator' incorporates:
     *  Constant: '<S21>/Constant'
     *  RelationalOperator: '<S21>/Compare'
     *  UnitDelay: '<S22>/Output'
     */
    if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE == 1) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[0] = 0U;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[1] = 0U;
    }

    DiscreteTimeIntegrator =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[0];
    DiscreteTimeIntegrator_m =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[1];

    /* DiscreteIntegrator: '<S20>/Discrete-Time Integrator' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[0] =
      DiscreteTimeIntegrator + MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o1;
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[1] =
      DiscreteTimeIntegrator_m + MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA1_o2;

    /* RateTransition: '<S20>/Rate Transition3' */
    if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_3 == 1) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_j[0] =
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[0];
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_j[1] =
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i0[1];
    }

    /* End of RateTransition: '<S20>/Rate Transition3' */

    /* Switch: '<S24>/FixPt Switch' incorporates:
     *  Constant: '<S23>/FixPt Constant'
     *  Constant: '<S24>/Constant'
     *  Sum: '<S23>/FixPt Sum1'
     *  UnitDelay: '<S22>/Output'
     */
    if ((uint16_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE + 1U) > 1999) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE = 0U;
    } else {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE++;
    }

    /* End of Switch: '<S24>/FixPt Switch' */
  } else if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DownsampleAveraged2000samplesremovebias_MODE)
  {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DownsampleAveraged2000samplesremovebias_MODE = false;
  }

  /* End of Outputs for SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' */

  /* S-Function (MCHP_MCU_OVERLOAD): '<S18>/MCU Overload' */
  /* S-Function "MCHP_MCU_OVERLOAD" Block: <S18>/MCU Overload */
  {
    uint16_T tmp = MCHP_MCU_Overload.val;
    MCHP_MCU_Overload.val ^= tmp;
               /* Multi Tasking: potential simultaneous access ==> using xor to protect from potential miss */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.MCUOverload = tmp;
  }

  /* DiscreteIntegrator: '<S16>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S29>/Constant'
   *  RelationalOperator: '<S29>/Compare'
   *  UnitDelay: '<S30>/Output'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_a == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_a = 0U;
  }

  /* DiscreteIntegrator: '<S16>/Discrete-Time Integrator' */
  DiscreteTimeIntegrator =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_a +
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA2_o3;

  /* RateTransition: '<S16>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_a = DiscreteTimeIntegrator;
  }

  /* End of RateTransition: '<S16>/Rate Transition3' */

  /* Switch: '<S32>/FixPt Switch' incorporates:
   *  Constant: '<S31>/FixPt Constant'
   *  Constant: '<S32>/Constant'
   *  Sum: '<S31>/FixPt Sum1'
   *  UnitDelay: '<S30>/Output'
   */
  if ((uint8_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_a + 1U) > 19) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_a = 0U;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_a++;
  }

  /* End of Switch: '<S32>/FixPt Switch' */

  /* DiscreteIntegrator: '<S17>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S33>/Constant'
   *  RelationalOperator: '<S33>/Compare'
   *  UnitDelay: '<S34>/Output'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_m == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_ie = 0U;
  }

  /* DiscreteIntegrator: '<S17>/Discrete-Time Integrator' */
  DiscreteTimeIntegrator_m =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_ie +
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.ADCHS12bdsPICA2_o2;

  /* RateTransition: '<S17>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_b = DiscreteTimeIntegrator_m;
  }

  /* End of RateTransition: '<S17>/Rate Transition3' */

  /* Switch: '<S36>/FixPt Switch' incorporates:
   *  Constant: '<S35>/FixPt Constant'
   *  Constant: '<S36>/Constant'
   *  Sum: '<S35>/FixPt Sum1'
   *  UnitDelay: '<S34>/Output'
   */
  if ((uint8_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_m + 1U) > 19) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_m = 0U;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_m++;
  }

  /* End of Switch: '<S36>/FixPt Switch' */

  /* RateTransition: '<S45>/Rate Transition2' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer = rtb_LogicalOperator1;
  }

  /* End of RateTransition: '<S45>/Rate Transition2' */

  /* DiscreteIntegrator: '<S15>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S25>/Constant'
   *  RelationalOperator: '<S25>/Compare'
   *  UnitDelay: '<S26>/Output'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_g == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i = 0;
  }

  /* DiscreteIntegrator: '<S15>/Discrete-Time Integrator' incorporates:
   *  SampleTimeMath: '<S1>/Weighted Sample Time'
   *
   * About '<S1>/Weighted Sample Time':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  DiscreteTimeIntegrator_h = (int16_T)((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.omega_RAW * 16085)
    >> 9) + MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i;

  /* RateTransition: '<S15>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID0_1 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_k = DiscreteTimeIntegrator_h;
  }

  /* End of RateTransition: '<S15>/Rate Transition3' */

  /* Switch: '<S28>/FixPt Switch' incorporates:
   *  Constant: '<S27>/FixPt Constant'
   *  Constant: '<S28>/Constant'
   *  Sum: '<S27>/FixPt Sum1'
   *  UnitDelay: '<S26>/Output'
   */
  if ((uint8_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_g + 1U) > 19) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_g = 0U;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_g++;
  }

  /* End of Switch: '<S28>/FixPt Switch' */
  /* Update for Enabled SubSystem: '<S45>/Current Control' incorporates:
   *  EnablePort: '<S49>/Enable'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID0.CurrentControl_MODE) {
    /* Update for Delay: '<S51>/Delay' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[0] =
      rtb_DiscreteTimeIntegrator_g_idx_0;

    /* Update for DiscreteIntegrator: '<S49>/Discrete-Time Integrator' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[0] += 5.0E-5F *
      rtb_Product_l_idx_0;

    /* Update for Delay: '<S51>/Delay' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_e[1] =
      rtb_DiscreteTimeIntegrator_g_idx_1;

    /* Update for DiscreteIntegrator: '<S49>/Discrete-Time Integrator' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_j[1] += 5.0E-5F *
      rtb_Product_l_idx_1;
  }

  /* End of Update for SubSystem: '<S45>/Current Control' */
  /* Update for DiscreteIntegrator: '<S16>/Discrete-Time Integrator' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_a =
    DiscreteTimeIntegrator;

  /* Update for DiscreteIntegrator: '<S17>/Discrete-Time Integrator' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_ie =
    DiscreteTimeIntegrator_m;

  /* Update for DiscreteIntegrator: '<S15>/Discrete-Time Integrator' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_i =
    DiscreteTimeIntegrator_h;
}

/* Model step function for TID1 */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step1(void) /* Sample time: [0.001s, 0.0s] */
{
  real32_T rtb_Product_g;
  real32_T rtb_Switch1;
  real32_T rtb_omref_rads;
  real32_T rtb_omref_rec_rpm;
  int16_T rtb_Gain_b_tmp;
  boolean_T rtb_AND;
  boolean_T rtb_Compare_i;

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.001s, 0.0s] to Sample time: [0.01s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2) > 9) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2 = 0;
  }

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.001s, 0.0s] to Sample time: [0.1s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_3)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_3) > 99) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_3 = 0;
  }

  /* Gain: '<S15>/Gain' incorporates:
   *  RateTransition: '<S15>/Rate Transition3'
   */
  rtb_Gain_b_tmp = (int16_T)mul_s32_hiSR_round(858993459,
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_k, 2U);

  /* Gain: '<Root>/Gain' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion6'
   *  Gain: '<S15>/Gain'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain = 9.54929638F * (real32_T)rtb_Gain_b_tmp;

  /* RateTransition: '<S2>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2 == 1) {
    /* RateTransition: '<S2>/Rate Transition3' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3 =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0;
  }

  /* End of RateTransition: '<S2>/Rate Transition3' */

  /* RateTransition: '<S11>/Rate Transition1' */
  rtb_omref_rec_rpm = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_o;

  /* Switch: '<S11>/Switch' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion5'
   *  Gain: '<S11>/Gain3'
   *  Gain: '<S16>/Gain'
   *  RateTransition: '<S16>/Rate Transition3'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Toggle) {
    rtb_omref_rads = -((real32_T)(uint16_T)mul_u32_hiSR_round(3435973837U,
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_a, 4U) * 1.52587891E-5F);
  } else {
    rtb_omref_rads = (real32_T)(uint16_T)mul_u32_hiSR_round(3435973837U,
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_a, 4U) * 1.52587891E-5F;
  }

  /* End of Switch: '<S11>/Switch' */

  /* MultiPortSwitch: '<S2>/On//Off Selection1' incorporates:
   *  Gain: '<S11>/Gain2'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3 == 1) {
    rtb_omref_rec_rpm = 4774.64844F * rtb_omref_rads;
  }

  /* Gain: '<S2>/Gain' incorporates:
   *  MultiPortSwitch: '<S2>/On//Off Selection1'
   */
  rtb_omref_rec_rpm *= 0.104719758F;

  /* Gain: '<S2>/Gain1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1_f = 9.54929638F * rtb_omref_rec_rpm;

  /* RateTransition: '<S3>/Rate Transition5' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH2 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition5_Buffer;

  /* RateTransition: '<S3>/Rate Transition6' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH3 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition6_Buffer;

  /* RateTransition: '<S3>/Rate Transition4' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH4 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition4_Buffer;

  /* RateTransition: '<S3>/Rate Transition7' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH5 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition7_Buffer;

  /* S-Function (MCHP_MCU_LOAD): '<S18>/MCU Load' */
  /* S-Function "MCHP_MCU_LOAD" Block: <S18>/MCU Load */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.MCULoad = MCHP_MCULoadResult[0];

  /* DiscreteIntegrator: '<S37>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S38>/Constant'
   *  RelationalOperator: '<S38>/Compare'
   *  UnitDelay: '<S39>/Output'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_mf == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_iw = 0U;
  }

  /* DiscreteIntegrator: '<S37>/Discrete-Time Integrator' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_iw +=
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.MCULoad;

  /* RateTransition: '<S37>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_3 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_c =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_iw;
  }

  /* End of RateTransition: '<S37>/Rate Transition3' */

  /* Outputs for Enabled SubSystem: '<S45>/Mechanical Control' incorporates:
   *  EnablePort: '<S50>/Enable'
   */
  /* RateTransition: '<S45>/Rate Transition2' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer) {
    if (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID1.MechanicalControl_MODE) {
      /* InitializeConditions for Delay: '<S53>/Delay' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE = 0.0F;

      /* InitializeConditions for UnitDelay: '<S54>/Unit Delay1' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.UnitDelay1_DSTATE[0] = 0.0F;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.UnitDelay1_DSTATE[1] = 0.0F;

      /* InitializeConditions for DiscreteIntegrator: '<S50>/Discrete-Time Integrator' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE = 0.0F;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID1.MechanicalControl_MODE = true;
    }

    /* Switch: '<S54>/Switch1' incorporates:
     *  DataTypeConversion: '<S1>/Data Type Conversion6'
     *  Gain: '<S15>/Gain'
     *  Sum: '<S50>/Sum1'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 = rtb_omref_rec_rpm - (real32_T)
      rtb_Gain_b_tmp;

    /* Product: '<S50>/Product' incorporates:
     *  Constant: '<S55>/Constant'
     *  Delay: '<S53>/Delay'
     *  Gain: '<S50>/Gain'
     *  Product: '<S53>/Multiply'
     *  RelationalOperator: '<S55>/Compare'
     */
    rtb_Product_g = (real32_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE *
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 <= 0.0F) * (-0.070145905F *
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2);

    /* RelationalOperator: '<S57>/Compare' incorporates:
     *  Constant: '<S57>/Constant'
     *  UnitDelay: '<S54>/Unit Delay1'
     */
    rtb_Compare_i = (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.UnitDelay1_DSTATE[1] != 0.0F);

    /* Sum: '<S50>/Sum' incorporates:
     *  DataTypeConversion: '<S1>/Data Type Conversion6'
     *  DiscreteIntegrator: '<S50>/Discrete-Time Integrator'
     *  Gain: '<S50>/Gain1'
     */
    rtb_omref_rec_rpm = (0.0F -
                         MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE) -
      0.00816498324F * (real32_T)rtb_Gain_b_tmp;

    /* Logic: '<S54>/AND' incorporates:
     *  Constant: '<S56>/Constant'
     *  RelationalOperator: '<S56>/Compare'
     */
    rtb_AND = (rtb_Compare_i && (rtb_omref_rec_rpm >= 0.0F));

    /* Outputs for Triggered SubSystem: '<S54>/Subsystem' incorporates:
     *  TriggerPort: '<S60>/Trigger'
     */
    if (rtb_AND && (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem_Trig_ZCE != POS_ZCSIG))
    {
      /* SignalConversion generated from: '<S60>/u' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.u_l = rtb_omref_rec_rpm;
    }

    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem_Trig_ZCE = rtb_AND;

    /* End of Outputs for SubSystem: '<S54>/Subsystem' */

    /* Switch: '<S54>/Switch' */
    if (rtb_AND) {
      /* Switch: '<S54>/Switch1' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 =
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.u_l;
    } else {
      /* Switch: '<S54>/Switch1' incorporates:
       *  Constant: '<S54>/Constant2'
       */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 = 10.0F;
    }

    /* End of Switch: '<S54>/Switch' */

    /* Logic: '<S54>/AND1' incorporates:
     *  Constant: '<S58>/Constant'
     *  RelationalOperator: '<S58>/Compare'
     */
    rtb_Compare_i = (rtb_Compare_i && (rtb_omref_rec_rpm < 0.0F));

    /* Outputs for Triggered SubSystem: '<S54>/Subsystem1' incorporates:
     *  TriggerPort: '<S61>/Trigger'
     */
    if (rtb_Compare_i && (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem1_Trig_ZCE !=
                          POS_ZCSIG)) {
      /* SignalConversion generated from: '<S61>/u' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.u = rtb_omref_rec_rpm;
    }

    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem1_Trig_ZCE = rtb_Compare_i;

    /* End of Outputs for SubSystem: '<S54>/Subsystem1' */

    /* Switch: '<S59>/Switch2' incorporates:
     *  RelationalOperator: '<S59>/LowerRelop1'
     */
    if (!(rtb_omref_rec_rpm > MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2)) {
      /* Switch: '<S54>/Switch1' */
      if (rtb_Compare_i) {
        /* Switch: '<S54>/Switch1' */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 =
          MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.u;
      } else {
        /* Switch: '<S54>/Switch1' incorporates:
         *  Constant: '<S54>/Constant'
         */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 = -10.0F;
      }

      /* End of Switch: '<S54>/Switch1' */

      /* Switch: '<S59>/Switch' incorporates:
       *  RelationalOperator: '<S59>/UpperRelop'
       */
      if (!(rtb_omref_rec_rpm < MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2)) {
        /* Switch: '<S54>/Switch1' incorporates:
         *  Switch: '<S59>/Switch2'
         */
        MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2 = rtb_omref_rec_rpm;
      }

      /* End of Switch: '<S59>/Switch' */
    }

    /* End of Switch: '<S59>/Switch2' */

    /* Sum: '<S50>/Sum2' incorporates:
     *  Delay: '<S53>/Delay'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE = rtb_omref_rec_rpm -
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID1.MechanicalControl_MODE = false;
  }

  /* End of RateTransition: '<S45>/Rate Transition2' */
  /* End of Outputs for SubSystem: '<S45>/Mechanical Control' */

  /* RateTransition: '<S45>/Rate Transition' incorporates:
   *  Constant: '<S45>/Constant'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_b[0] = 0.0F;
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_b[1] =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch2;

  /* DataTypeConversion: '<S1>/Data Type Conversion4' incorporates:
   *  Gain: '<S17>/Gain'
   *  RateTransition: '<S17>/Rate Transition3'
   */
  rtb_omref_rec_rpm = (real32_T)(uint16_T)mul_u32_hiSR_round(3435973837U,
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_b, 4U) * 0.00116368104F;

  /* Switch: '<S8>/Switch1' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion4'
   *  Gain: '<S8>/Gain'
   */
  rtb_Switch1 = rtb_omref_rec_rpm * 0.577350259F;

  /* RateTransition: '<S2>/Rate Transition2' incorporates:
   *  Constant: '<S11>/Constant1'
   *  Product: '<S11>/Product'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0[0] = 0.0F;
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0[1] = rtb_Switch1 *
    rtb_omref_rads;

  /* RateTransition: '<S3>/Rate Transition3' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer = rtb_Switch1;
  }

  /* End of RateTransition: '<S3>/Rate Transition3' */

  /* RateTransition: '<S46>/Rate Transition' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_o = rtb_Switch1;

  /* RateTransition: '<S46>/Rate Transition1' incorporates:
   *  Math: '<S64>/Square'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_f = rtb_Switch1 * rtb_Switch1;

  /* RateTransition: '<S8>/Rate Transition1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0 = rtb_Switch1;

  /* RateTransition: '<S3>/Rate Transition8' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID1_2 == 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition8_Buffer = rtb_omref_rec_rpm;
  }

  /* End of RateTransition: '<S3>/Rate Transition8' */

  /* RateTransition: '<S8>/Rate Transition' incorporates:
   *  Math: '<S8>/Math Function'
   *
   * About '<S8>/Math Function':
   *  Operator: reciprocal
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0 = 1.0F / rtb_omref_rec_rpm;

  /* Switch: '<S41>/FixPt Switch' incorporates:
   *  Constant: '<S40>/FixPt Constant'
   *  Constant: '<S41>/Constant'
   *  Sum: '<S40>/FixPt Sum1'
   *  UnitDelay: '<S39>/Output'
   */
  if ((uint8_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_mf + 1U) > 99) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_mf = 0U;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_mf++;
  }

  /* End of Switch: '<S41>/FixPt Switch' */

  /* Update for S-Function (MCHP_UART_TxMatlab): '<S3>/UART Tx-Matlab1' */

  /* MCHP_UART_Tx-Matlab Block for UART1: <S3>/UART Tx-Matlab1/Outputs */
  {
    char* array;
    uint_T LocalTail = MCHP_UART1_Tx.tail;
                                   /* Tail is a volatile variable. Use local variable to speed-up execution */
    volatile static uint_T index = 0;
    int_T tmp;
    tmp = ~(LocalTail - MCHP_UART1_Tx.head);
    tmp = tmp & (Tx_BUFF_SIZE_UART1 - 1);/* Modulo Buffer Size */
    if (tmp > 30)
      tmp = 30;                        /* Stop condition for do-while loop*/
    do {
      switch (index) {
       case 0:                         /* CH 2 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH2;
          MCHP_UART1_Tx.buffer[LocalTail] = 29 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;

       case 1:                         /* CH 3 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH3;
          MCHP_UART1_Tx.buffer[LocalTail] = 45 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;

       case 2:                         /* CH 4 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH4;
          MCHP_UART1_Tx.buffer[LocalTail] = 61 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;

       case 3:                         /* CH 5 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH5;
          MCHP_UART1_Tx.buffer[LocalTail] = 77 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;

       case 4:                         /* CH 6 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain;
          MCHP_UART1_Tx.buffer[LocalTail] = 93 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;

       case 5:                         /* CH 7 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1_f;
          MCHP_UART1_Tx.buffer[LocalTail] = 109 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 6)
          index = 0;
      }
    } while (tmp >= 1);                /* either buffer is full or we send all datas */

    /* TX_IMPLEMENTATION = 2 */
    if (MCHP_UART1_Tx.tail != LocalTail) {
      MCHP_UART1_Tx.tail = LocalTail;  /* Push back volatile variable */

      {
        uint_T LocalHead;
        int cpu_ipl_switchVar;
        cpu_ipl_switchVar = __builtin_write_DISICTL(5);/* mimic Tx interrupt, disable Tx & thread switching interrupts */
        LocalHead = MCHP_UART1_Tx.head;
                                   /* Head is a volatile variable. Use local variable to speed-up execution */
        _U1TXIF = 0;                   /* Clear Interrupt Flag */
        while ((0U == U1STATbits.TXBF) && (MCHP_UART1_Tx.tail != LocalHead) )/* while UxTXREG buffer is not full */
        {
          U1TXREG = MCHP_UART1_Tx.buffer[LocalHead++];
          LocalHead &= (Tx_BUFF_SIZE_UART1-1);
        }

        MCHP_UART1_Tx.head = LocalHead;/* Push back volatile variable */
        __builtin_write_DISICTL(cpu_ipl_switchVar);/* stop mimic UART TX interrupt IPL level */
      }
    }
  }

  /* Update for Enabled SubSystem: '<S45>/Mechanical Control' incorporates:
   *  EnablePort: '<S50>/Enable'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID1.MechanicalControl_MODE) {
    /* Update for UnitDelay: '<S54>/Unit Delay1' incorporates:
     *  RateTransition: '<S45>/Rate Transition1'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.UnitDelay1_DSTATE[0] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer[0];
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.UnitDelay1_DSTATE[1] =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer[1];

    /* Update for DiscreteIntegrator: '<S50>/Discrete-Time Integrator' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE += 0.001F *
      rtb_Product_g;
  }

  /* End of Update for SubSystem: '<S45>/Mechanical Control' */
}

/* Model step function for TID2 */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step2(void) /* Sample time: [0.01s, 0.0s] */
{
  /* local block i/o variables */
  boolean_T rtb_BTN1;
  boolean_T rtb_BTN2;
  int32_T tmp;
  boolean_T rtb_Compare_lv;
  boolean_T rtb_Toggle;

  /* Update the flag to indicate when data transfers from
   *  Sample time: [0.01s, 0.0s] to Sample time: [0.1s, 0.0s]  */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID2_3)++;
  if ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID2_3) > 9) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID2_3 = 0;
  }

  /* DiscreteIntegrator: '<S76>/Discrete-Time Integrator' incorporates:
   *  Constant: '<S81>/Constant'
   *  Delay: '<S76>/Delay'
   *  RelationalOperator: '<S81>/Compare'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_c > 5) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_c = 0U;
  }

  /* DiscreteIntegrator: '<S76>/Discrete-Time Integrator' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_a =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_c;

  /* RateTransition: '<S2>/Rate Transition1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_i =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_a;

  /* RateTransition: '<S2>/Rate Transition3' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_a;

  /* RateTransition: '<S3>/Rate Transition3' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH8 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer;

  /* RateTransition: '<S3>/Rate Transition8' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH9 =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition8_Buffer;

  /* RateTransition: '<S3>/Rate Transition11' */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M->Timing.RateInteraction.TID2_3 == 1) {
    /* RateTransition: '<S3>/Rate Transition11' */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH10 =
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition11_Buffer0;
  }

  /* End of RateTransition: '<S3>/Rate Transition11' */
  /* S-Function (MCHP_Digital_Input): '<S1>/SW1' */
  /* MCHP_Digital_Input Block: <S1>/SW1/Output */
  rtb_BTN1 = PORTDbits.RD9;            /* Read pin D9 */

  /* Logic: '<S75>/Logical Operator' incorporates:
   *  RelationalOperator: '<S79>/FixPt Relational Operator'
   *  UnitDelay: '<S75>/Unit Delay'
   *  UnitDelay: '<S79>/Delay Input1'
   *
   * Block description for '<S79>/Delay Input1':
   *
   *  Store in Global RAM
   */
  rtb_Toggle = ((int32_T)rtb_BTN1 < (int32_T)
                MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.DelayInput1_DSTATE) ^
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.UnitDelay_DSTATE;

  /* RateTransition: '<S2>/Rate Transition' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition_Buffer0_c = rtb_Toggle;

  /* Outputs for Enabled SubSystem: '<S5>/Wait 1s' incorporates:
   *  EnablePort: '<S65>/Enable'
   */
  if (rtb_Toggle) {
    if (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Wait1s_MODE) {
      /* InitializeConditions for DiscreteIntegrator: '<S65>/Discrete-Time Integrator' */
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g = 0;
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Wait1s_MODE = true;
    }

    /* RelationalOperator: '<S67>/Compare' incorporates:
     *  DiscreteIntegrator: '<S65>/Discrete-Time Integrator'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Compare =
      (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g > 110);

    /* Logic: '<S65>/AND' incorporates:
     *  DiscreteIntegrator: '<S65>/Discrete-Time Integrator'
     *  Logic: '<S65>/NOT'
     *  RelationalOperator: '<S66>/Compare'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.AND =
      ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g > 100) &&
       (!MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Compare));

    /* Update for DiscreteIntegrator: '<S65>/Discrete-Time Integrator' incorporates:
     *  Constant: '<S65>/Constant1'
     */
    tmp = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g + 1;
    if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g + 1 > 32767) {
      tmp = 32767;
    }

    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g = (int16_T)tmp;
    if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g > 200) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g = 200;
    } else if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g < 0) {
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_g = 0;
    }

    /* End of Update for DiscreteIntegrator: '<S65>/Discrete-Time Integrator' */
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Wait1s_MODE = false;
  }

  /* End of Outputs for SubSystem: '<S5>/Wait 1s' */

  /* RateTransition: '<S5>/Rate Transition1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_l =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.AND;

  /* RateTransition: '<S5>/Rate Transition2' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0_b =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Compare;

  /* RateTransition: '<S5>/Rate Transition3' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0_c = rtb_Toggle;

  /* RelationalOperator: '<S6>/Compare' */
  rtb_Compare_lv = !rtb_Toggle;

  /* Switch: '<S1>/Switch1' */
  if (rtb_Compare_lv) {
    /* Switch: '<S1>/Switch1' incorporates:
     *  Constant: '<S1>/Sector 0'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1_m = 0U;
  } else {
    /* Switch: '<S1>/Switch1' incorporates:
     *  Constant: '<S1>/Not Override'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1_m = 8U;
  }

  /* End of Switch: '<S1>/Switch1' */

  /* S-Function (MCHP_C_function_Call): '<S1>/C Function Call1' */
  myPWMOverrideEnable(
                      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Switch1_m
                      );

  /* S-Function (MCHP_Digital_Input): '<S1>/SW2' */
  /* MCHP_Digital_Input Block: <S1>/SW2/Output */
  rtb_BTN2 = PORTDbits.RD10;           /* Read pin D10 */

  /* RateTransition: '<S1>/Rate Transition3' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer0_m = rtb_Compare_lv;

  /* RateTransition: '<S4>/Rate Transition2' */
  rtb_Compare_lv = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0_m;

  /* S-Function (MCHP_Digital_Output_Write): '<S1>/LED_1' */
  LATDbits.LATD5 = rtb_Compare_lv;

  /* S-Function (MCHP_Digital_Output_Write): '<S1>/LED_2' */
  LATCbits.LATC9 = rtb_Compare_lv;

  /* S-Function (MCHP_Digital_Output_Write): '<S1>/LED_PIM' */
  LATCbits.LATC0 = rtb_Compare_lv;

  /* Logic: '<S74>/Logical Operator' incorporates:
   *  UnitDelay: '<S74>/Unit Delay'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Toggle =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.UnitDelay_DSTATE_o;

  /* Update for Delay: '<S76>/Delay' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Delay_DSTATE_c =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_a;

  /* Update for DiscreteIntegrator: '<S76>/Discrete-Time Integrator' incorporates:
   *  RelationalOperator: '<S80>/FixPt Relational Operator'
   *  UnitDelay: '<S80>/Delay Input1'
   *
   * Block description for '<S80>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_c = (uint8_T)((uint32_T)
    ((int32_T)rtb_BTN2 < (int32_T)
     MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.DelayInput1_DSTATE_a) +
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_DSTATE_c);

  /* Update for S-Function (MCHP_UART_TxMatlab): '<S3>/UART Tx-Matlab' */

  /* MCHP_UART_Tx-Matlab Block for UART1: <S3>/UART Tx-Matlab/Outputs */
  __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Disable Scheduler Interrupts. Rise IPL from 1 to 2 */

  {
    uint_T LocalTail = MCHP_UART1_Tx.tail;
                                   /* Tail is a volatile variable. Use local variable to speed-up execution */
    volatile static uint_T index = 0;
    int_T tmp;
    tmp = ~(LocalTail - MCHP_UART1_Tx.head);
    tmp = tmp & (Tx_BUFF_SIZE_UART1 - 1);/* Modulo Buffer Size */
    if (tmp > 2)
      tmp = 2;                         /* Stop condition for do-while loop*/
    do {
      switch (index) {
       case 0:                         /* CH 1 */
        tmp = tmp - 2;
        if (tmp < 0)
          break;
        MCHP_UART1_Tx.buffer[LocalTail] = 1 ;/* Control byte */
        LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        MCHP_UART1_Tx.buffer[LocalTail] =
          MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DiscreteTimeIntegrator_a ;
        LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        if (++index >= 1)
          index = 0;
      }
    } while (tmp >= 1);                /* either buffer is full or we send all datas */

    /* TX_IMPLEMENTATION = 2 */
    if (MCHP_UART1_Tx.tail != LocalTail) {
      MCHP_UART1_Tx.tail = LocalTail;  /* Push back volatile variable */

      {
        uint_T LocalHead;
        int cpu_ipl_switchVar;
        cpu_ipl_switchVar = __builtin_write_DISICTL(5);/* mimic Tx interrupt, disable Tx & thread switching interrupts */
        LocalHead = MCHP_UART1_Tx.head;
                                   /* Head is a volatile variable. Use local variable to speed-up execution */
        _U1TXIF = 0;                   /* Clear Interrupt Flag */
        while ((0U == U1STATbits.TXBF) && (MCHP_UART1_Tx.tail != LocalHead) )/* while UxTXREG buffer is not full */
        {
          U1TXREG = MCHP_UART1_Tx.buffer[LocalHead++];
          LocalHead &= (Tx_BUFF_SIZE_UART1-1);
        }

        MCHP_UART1_Tx.head = LocalHead;/* Push back volatile variable */
        __builtin_write_DISICTL(cpu_ipl_switchVar);/* stop mimic UART TX interrupt IPL level */
      }
    }
  }

  __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Enable Scheduler re-entrant interrupt. Lower IPL from 2 to 1 */

  /* Update for UnitDelay: '<S79>/Delay Input1'
   *
   * Block description for '<S79>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.DelayInput1_DSTATE = rtb_BTN1;

  /* Update for S-Function (MCHP_UART_TxMatlab): '<S3>/UART Tx-Matlab2' */

  /* MCHP_UART_Tx-Matlab Block for UART1: <S3>/UART Tx-Matlab2/Outputs */
  __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Disable Scheduler Interrupts. Rise IPL from 1 to 2 */

  {
    char* array;
    uint_T LocalTail = MCHP_UART1_Tx.tail;
                                   /* Tail is a volatile variable. Use local variable to speed-up execution */
    volatile static uint_T index = 0;
    int_T tmp;
    tmp = ~(LocalTail - MCHP_UART1_Tx.head);
    tmp = tmp & (Tx_BUFF_SIZE_UART1 - 1);/* Modulo Buffer Size */
    if (tmp > 15)
      tmp = 15;                        /* Stop condition for do-while loop*/
    do {
      switch (index) {
       case 0:                         /* CH 8 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH8;
          MCHP_UART1_Tx.buffer[LocalTail] = 125 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 3)
          index = 0;

       case 1:                         /* CH 9 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH9;
          MCHP_UART1_Tx.buffer[LocalTail] = 141 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 3)
          index = 0;

       case 2:                         /* CH 10 */
        tmp = tmp - 5;
        if (tmp < 0)
          break;

        {
          array = (char*) &MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.U1CH10;
          MCHP_UART1_Tx.buffer[LocalTail] = 157 ;/* Control byte */
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[0];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[1];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[2];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
          MCHP_UART1_Tx.buffer[LocalTail] = array[3];
          LocalTail = (LocalTail + 1) & (Tx_BUFF_SIZE_UART1 - 1);
        }

        if (++index >= 3)
          index = 0;
      }
    } while (tmp >= 1);                /* either buffer is full or we send all datas */

    /* TX_IMPLEMENTATION = 2 */
    if (MCHP_UART1_Tx.tail != LocalTail) {
      MCHP_UART1_Tx.tail = LocalTail;  /* Push back volatile variable */

      {
        uint_T LocalHead;
        int cpu_ipl_switchVar;
        cpu_ipl_switchVar = __builtin_write_DISICTL(5);/* mimic Tx interrupt, disable Tx & thread switching interrupts */
        LocalHead = MCHP_UART1_Tx.head;
                                   /* Head is a volatile variable. Use local variable to speed-up execution */
        _U1TXIF = 0;                   /* Clear Interrupt Flag */
        while ((0U == U1STATbits.TXBF) && (MCHP_UART1_Tx.tail != LocalHead) )/* while UxTXREG buffer is not full */
        {
          U1TXREG = MCHP_UART1_Tx.buffer[LocalHead++];
          LocalHead &= (Tx_BUFF_SIZE_UART1-1);
        }

        MCHP_UART1_Tx.head = LocalHead;/* Push back volatile variable */
        __builtin_write_DISICTL(cpu_ipl_switchVar);/* stop mimic UART TX interrupt IPL level */
      }
    }
  }

  __asm__ volatile ( "XOR #%[pos], SR" : : [pos] "i" (3<<5) );/* Enable Scheduler re-entrant interrupt. Lower IPL from 2 to 1 */

  /* Update for UnitDelay: '<S75>/Unit Delay' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.UnitDelay_DSTATE = rtb_Toggle;

  /* Update for UnitDelay: '<S80>/Delay Input1'
   *
   * Block description for '<S80>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.DelayInput1_DSTATE_a = rtb_BTN2;

  /* Update for UnitDelay: '<S78>/Delay Input1' incorporates:
   *  Constant: '<S1>/Constant'
   *
   * Block description for '<S78>/Delay Input1':
   *
   *  Store in Global RAM
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.DelayInput1_DSTATE_i = true;

  /* Update for UnitDelay: '<S74>/Unit Delay' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.UnitDelay_DSTATE_o =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID2.Toggle;
}

/* Model step function for TID3 */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step3(void) /* Sample time: [0.1s, 0.0s] */
{
  real32_T rtb_DataTypeConversion8;
  uint16_T rtb_RateTransition;
  boolean_T rtb_LogicalOperator_i;

  /* RateTransition: '<S18>/Rate Transition' */
  rtb_RateTransition = MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.MCUOverload;

  /* Switch: '<S18>/Switch' incorporates:
   *  Constant: '<S18>/Overload'
   *  Gain: '<S37>/Gain'
   *  RateTransition: '<S37>/Rate Transition3'
   */
  if (rtb_RateTransition != 0) {
    rtb_RateTransition = MAX_uint16_T;
  } else {
    rtb_RateTransition = (uint16_T)mul_u32_hiSR(2748779069U,
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_c, 6U);
  }

  /* End of Switch: '<S18>/Switch' */

  /* DataTypeConversion: '<S3>/Data Type Conversion8' incorporates:
   *  Gain: '<S18>/Gain'
   */
  rtb_DataTypeConversion8 = (real32_T)((int32_T)(16777U * rtb_RateTransition) >> 16) * 0.001953125F;

  /* RateTransition: '<S3>/Rate Transition11' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition11_Buffer0 = rtb_DataTypeConversion8;

  /* Logic: '<S4>/Logical Operator' incorporates:
   *  Delay: '<S4>/Delay'
   */
  rtb_LogicalOperator_i = !MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID3.Delay_DSTATE_g;

  /* RateTransition: '<S4>/Rate Transition2' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition2_Buffer0_m = rtb_LogicalOperator_i;

  /* Outputs for Enabled SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' incorporates:
   *  EnablePort: '<S20>/Enable'
   */
  if (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.DownsampleAveraged2000samplesremovebias_MODE) {
    /* Gain: '<S20>/Gain1' incorporates:
     *  RateTransition: '<S20>/Rate Transition3'
     */
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[0] = mul_u32_loSR(274877907U,
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_j[0], 23U);
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[1] = mul_u32_loSR(274877907U,
      MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition3_Buffer_j[1], 23U);
  }

  /* End of Outputs for SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' */

  /* RateTransition: '<S14>/Rate Transition1' incorporates:
   *  Gain: '<S20>/Gain1'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer_n
    [(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_ActiveBufIdx == 0) << 1] =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[0];
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer_n[1 +
    ((MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_ActiveBufIdx == 0) << 1)] =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[1];
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_ActiveBufIdx = (int8_T)
    (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_ActiveBufIdx == 0);

  /* Update for Delay: '<S4>/Delay' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.bitsForTID3.Delay_DSTATE_g = rtb_LogicalOperator_i;
}

/* Model step function for TID4 */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_step4(void) /* Sample time: [2.0s, 0.0s] */
{
  real32_T rtb_Output;

  /* MultiPortSwitch: '<S77>/Output' incorporates:
   *  Constant: '<S77>/Vector'
   *  UnitDelay: '<S82>/Output'
   */
  rtb_Output =
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_ConstP.Vector_Value[MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_e];

  /* RateTransition: '<S11>/Rate Transition1' */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.RateTransition1_Buffer0_o = rtb_Output;

  /* Switch: '<S84>/FixPt Switch' incorporates:
   *  Constant: '<S83>/FixPt Constant'
   *  Constant: '<S84>/Constant'
   *  Sum: '<S83>/FixPt Sum1'
   *  UnitDelay: '<S82>/Output'
   */
  if ((uint8_T)(MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_e + 1U) > 1) {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_e = 0U;
  } else {
    MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Output_DSTATE_e++;
  }

  /* End of Switch: '<S84>/FixPt Switch' */
}

/* Model initialize function */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_initialize(void)
{
  /* Registration code */

  /* Set task counter limit used by the static main program */
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M)->Timing.TaskCounters.cLimit[0] = 1;
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M)->Timing.TaskCounters.cLimit[1] = 20;
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M)->Timing.TaskCounters.cLimit[2] = 200;
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M)->Timing.TaskCounters.cLimit[3] = 2000;
  (MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_M)->Timing.TaskCounters.cLimit[4] = 40000;

  /* Start for S-Function (MCHP_QEI): '<S1>/QEI1' */

  /* Initialize QEI 1 Peripheral */
  QEI1IOC = 0x7940;
  QEI1CON = 0x8400;

  /* Start for S-Function (MCHP_ADC_HS_12b): '<S13>/ADC HS 12b dsPICA1' */

  /* ADC configurations Commons to all ADC blocks */
  /* ADC frequency is 80.0MHz - Tad = 12.5ns */
  {
    /* Config AD1 */
    AD1CONBITS R_AD1CON = { 0 };

    R_AD1CON.BUFEN = 0U;               /* Analog Input Buffer Enable bit */
    R_AD1CON.TSTLOCK = 1;              /* Lock test mode */
    R_AD1CON.SIDL = 0;                 /* continue in Idle */
    R_AD1CON.VREFMOD = 1U;             /* Verf is 2.5 to 3V (val 0)  3.0 to 3.6V (val 1) */
    R_AD1CON.RPTCNT = 0;
    AD1CONbits = R_AD1CON;             /* Write AD1 Configuration bits */

    /* Config AD2 */
    AD2CONBITS R_AD2CON = { 0 };

    R_AD2CON.BUFEN = 0U;               /* Analog Input Buffer Enable bit */
    R_AD2CON.TSTLOCK = 1;              /* Lock test mode */
    R_AD2CON.SIDL = 0;                 /* continue in Idle */
    R_AD2CON.VREFMOD = 1U;             /* Verf is 2.5 to 3V (val 0)  3.0 to 3.6V (val 1) */
    R_AD2CON.RPTCNT = 0;
    AD2CONbits = R_AD2CON;             /* Write AD2 Configuration bits */
  }

  _AD1CH0IP = 2;                       /* Set Interrupt priority for tasking */
  _AD1CH0IF = 0;                       /* Reset pending interrupt */
  _AD1CH0IE = 1;                       /* Enable Interrupt which trig the base rate time step */

  /* Configure ADC1 Channels */
  {
    AD1CH0CONBITS R_AD1CH0CON = { 0 }; /* Channel 0 */

    R_AD1CH0CON.PINSEL = 0U;           /* ADC1 CH0 pin AN0 */
    R_AD1CH0CON.SAMC = 2U;             /* Sampling Time 56.25ns */
    R_AD1CH0CON.DIFF = 0U;             /* 1 for signed */
    R_AD1CH0CON.LEFT = 1U;             /* 1 for left aligned result */
    R_AD1CH0CON.TRG1SRC = 4U;          /* Trigger + offset: 0.0us */
    AD1CH0CONbits = R_AD1CH0CON;       /* Write ADC1 CH0 Config */
  }

  /* Configure ADC2 Channels */
  {
    AD2CH0CONBITS R_AD2CH0CON = { 0 }; /* Channel 0 */

    R_AD2CH0CON.PINSEL = 1U;           /* ADC2 CH0 pin AN1 */
    R_AD2CH0CON.SAMC = 2U;             /* Sampling Time 56.25ns */
    R_AD2CH0CON.DIFF = 0U;             /* 1 for signed */
    R_AD2CH0CON.LEFT = 1U;             /* 1 for left aligned result */
    R_AD2CH0CON.TRG1SRC = 4U;          /* Trigger + offset: 0.0us */
    AD2CH0CONbits = R_AD2CH0CON;       /* Write ADC2 CH0 Config */
  }

  /* ADC is enabled within last ADC block configuration code */

  /* Start for S-Function (MCHP_PWM_HS_FEP): '<S1>/PWM_HS_FEP' */

  /* Set initial Dead Time */
  PG1DTBITS R_PG1DT = { 0 };

  R_PG1DT.DTH = 3200U;                 /* 1.0E-6s */
  R_PG1DT.DTL = 3200U;                 /* 1.0E-6s */
  PG1DTbits = R_PG1DT;                 /* Write Dead Time */
  PG2DTBITS R_PG2DT = { 0 };

  R_PG2DT.DTH = 3200U;                 /* 1.0E-6s */
  R_PG2DT.DTL = 3200U;                 /* 1.0E-6s */
  PG2DTbits = R_PG2DT;                 /* Write Dead Time */
  PG3DTBITS R_PG3DT = { 0 };

  R_PG3DT.DTH = 3200U;                 /* 1.0E-6s */
  R_PG3DT.DTL = 3200U;                 /* 1.0E-6s */
  PG3DTbits = R_PG3DT;                 /* Write Dead Time */

  /* Set initial PWM Period */
  PG3PER = 79984U;                     /* 5.0E-5s */
  PG2PER = 79984U;                     /* 5.0E-5s */
  PG1PER = 79984U;                     /* 5.0E-5s */

  /* Set initial PWM Duty Cycles */
  PG3DC = 40000U;                      /* 2.5E-5s */
  PG2DC = 40000U;                      /* 2.5E-5s */
  PG1DC = 40000U;                      /* 2.5E-5s */

  /* Set Trigger (for ADC) initial values */
  PG1TRIGA = 0U;                       /* Trigger A (0.0s) for PWM 1 */

  /* Set PWM settings for each channels */
  {
    /* non volatile temp variable to precompute settings */
    PG1CONBITS R_PG1CON = { 0 };

    PG2CONBITS R_PG2CON = { 0 };

    PG3CONBITS R_PG3CON = { 0 };

    PG1IOCONBITS R_PG1IOCON = { 0 };

    PG2IOCONBITS R_PG2IOCON = { 0 };

    PG3IOCONBITS R_PG3IOCON = { 0 };

    PG1EVTBITS R_PG1EVT = { 0 };

    /* PGxCON */
    R_PG1CON.SOCS = 0;                 /* Start of Cycle is Local EOC */
    R_PG1CON.MSTEN = 1;                /* Broadcast set of UPDREQ & EOC to other PWMs */
    R_PG1CON.UPDMOD = 0;               /* PWM Update (00 next cycle, 01 Immedite) */
    R_PG1CON.MODSEL = 4 ;              /* PWM mode */
    R_PG1CON.CLKSEL = 1;               /* Clock Selection */
    R_PG1CON.ON = 0;                   /* PWM Generator is disabled */
    PG1CONbits = R_PG1CON;             /* -- WRITE CONFIG -- */
    R_PG2CON.SOCS = 1;                 /* Start of Cycle sync with 1-4 => PG1 PG4 - PG5 PG8 */
    R_PG2CON.UPDMOD = 2;               /* PWM Slave Update (2 next cycle, 3 immediate) */
    R_PG2CON.MODSEL = 4 ;              /* PWM mode */
    R_PG2CON.CLKSEL = 1;               /* Clock Selection */
    R_PG2CON.ON = 0;                   /* PWM Generator is disabled */
    PG2CONbits = R_PG2CON;             /* -- WRITE CONFIG -- */
    R_PG3CON.SOCS = 1;                 /* Start of Cycle sync with 1-4 => PG1 PG4 - PG5 PG8 */
    R_PG3CON.UPDMOD = 2;               /* PWM Slave Update (2 next cycle, 3 immediate) */
    R_PG3CON.MODSEL = 4 ;              /* PWM mode */
    R_PG3CON.CLKSEL = 1;               /* Clock Selection */
    R_PG3CON.ON = 0;                   /* PWM Generator is disabled */
    PG3CONbits = R_PG3CON;             /* -- WRITE CONFIG -- */

    /* PGxIOCON */
    R_PG1IOCON.PENL = 1;               /* Enable PWMxL */
    R_PG1IOCON.PENH = 1;               /* Enable PWMxH */
    PG1IOCONbits = R_PG1IOCON;         /* -- WRITE CONFIG -- */
    R_PG2IOCON.PENL = 1;               /* Enable PWMxL */
    R_PG2IOCON.PENH = 1;               /* Enable PWMxH */
    PG2IOCONbits = R_PG2IOCON;         /* -- WRITE CONFIG -- */
    R_PG3IOCON.PENL = 1;               /* Enable PWMxL */
    R_PG3IOCON.PENH = 1;               /* Enable PWMxH */
    PG3IOCONbits = R_PG3IOCON;         /* -- WRITE CONFIG -- */

    /* PGxEVT */
    R_PG1EVT.ADTR1EN1 = 1;             /* PWM1 TRIG A is trig src for ADC Trig 1 */
    PG1EVTbits = R_PG1EVT;             /* -- WRITE CONFIG -- */
  }

  {                                    /* Shared Settings for all PWM channels */
    PCLKCONBITS R_PCLKCON = { 0 };

    R_PCLKCON.MCLKSEL = 1;             /* Select Clkgen 5 as clock source for PWM */
    PCLKCONbits = R_PCLKCON;
  }

  /* Start for S-Function (MCHP_Master): '<S1>/Microchip Master' */

  /* S-Function "Microchip MASTER" initialization Block: <S1>/Microchip Master */

  /* Start for S-Function (MCHP_ADC_HS_12b): '<S13>/ADC HS 12b dsPICA2' */

  /* Configure ADC1 Channels */
  {
    AD1CH5CONBITS R_AD1CH5CON = { 0 }; /* Channel 5 */

    AD1CH6CONBITS R_AD1CH6CON = { 0 }; /* Channel 6 */

    AD1CH7CONBITS R_AD1CH7CON = { 0 }; /* Channel 7 */

    R_AD1CH5CON.PINSEL = 3U;           /* ADC1 CH5 pin AN3 */
    R_AD1CH5CON.SAMC = 4U;             /* Sampling Time 106.24999999999999ns */
    R_AD1CH5CON.DIFF = 0U;             /* 1 for signed */
    R_AD1CH5CON.LEFT = 1U;             /* 1 for left aligned result */
    R_AD1CH5CON.TRG1SRC = 4U;          /* Trigger + offset: 0.06875us */
    AD1CH5CONbits = R_AD1CH5CON;       /* Write ADC1 CH5 Config */
    R_AD1CH6CON.PINSEL = 6U;           /* ADC1 CH6 pin AN6 */
    R_AD1CH6CON.SAMC = 4U;             /* Sampling Time 106.24999999999999ns */
    R_AD1CH6CON.DIFF = 0U;             /* 1 for signed */
    R_AD1CH6CON.LEFT = 1U;             /* 1 for left aligned result */
    R_AD1CH6CON.TRG1SRC = 4U;          /* Trigger + offset: 0.1875us */
    AD1CH6CONbits = R_AD1CH6CON;       /* Write ADC1 CH6 Config */
    R_AD1CH7CON.PINSEL = 10U;          /* ADC1 CH7 pin AN10 */
    R_AD1CH7CON.SAMC = 4U;             /* Sampling Time 106.24999999999999ns */
    R_AD1CH7CON.DIFF = 0U;             /* 1 for signed */
    R_AD1CH7CON.LEFT = 1U;             /* 1 for left aligned result */
    R_AD1CH7CON.TRG1SRC = 4U;          /* Trigger + offset: 0.30624999999999997us */
    AD1CH7CONbits = R_AD1CH7CON;       /* Write ADC1 CH7 Config */
  }

  /* Configure ADC2 Channels */
  {
  }

  /* Enabling ADCs */
  AD1CONbits.ON = 1;                   /* enable ADC1 */
  AD2CONbits.ON = 1;                   /* enable ADC2 */
  while (AD1CONbits.ADRDY == 0) ;      /* wait when it is ready */
  while (AD2CONbits.ADRDY == 0) ;      /* wait when it is ready */

  /* Start for S-Function (MCHP_UART_Config): '<S1>/UART Configuration DEBUG (USB)' */

  /* MCHP_UART_Config Block for UART 1: <S1>/UART Configuration DEBUG (USB)/Initialize */
  U1BRG = 0x01B2;                      /* Baud rate: 460800 (+0.01%) */
  U1CON = 0x8A808030;
  U1STAT = 0x15008000;

  /* Configure UART1 using Tx Interruption */
  _U1TXIP = 5;                         /*  Tx Interrupt priority set to 5 */
  _U1TXIF = 0;                         /*  */
  _U1TXIE = 1;                         /* Enable Interrupt */

  /* Configure UART1 Rx Interruption for <S1>/UART Configuration DEBUG (USB) */
  _U1RXIP = 6;                         /* Rx Interrupt priority set to 6 */
  _U1RXIF = 0;                         /*  */
  _U1RXIE = 1;                         /* Enable Interrupt */

  /* Start for S-Function (MCHP_UART_Config): '<S1>/UART Configuration J11 - XPRO 1 Rx  #13, Tx #14' */

  /* MCHP_UART_Config Block for UART 2: <S1>/UART Configuration J11 - XPRO 1 Rx  #13, Tx #14/Initialize */
  U2BRG = 0x32;                        /* Baud rate: 4000000 (+0.00%) */
  U2CON = 0x8A808030;
  U2STAT = 0x15008000;

  /* Configure UART2 using Tx Interruption */
  _U2TXIP = 5;                         /*  Tx Interrupt priority set to 5 */
  _U2TXIF = 0;                         /*  */
  _U2TXIE = 1;                         /* Enable Interrupt */

  /* Configure UART2 Rx Interruption for <S1>/UART Configuration J11 - XPRO 1 Rx  #13, Tx #14 */
  _U2RXIP = 6;                         /* Rx Interrupt priority set to 6 */
  _U2RXIF = 0;                         /*  */
  _U2RXIE = 1;                         /* Enable Interrupt */

  /* Start for S-Function (MCHP_MCU_LOAD): '<S18>/MCU Load' */
  CCP1TMR = 0;   /* Initialize CCP TIMER 1 Value to 0. CCP TIMER 1 is enabled only when the mcu is not idle */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem_Trig_ZCE = POS_ZCSIG;
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_PrevZCX.Subsystem1_Trig_ZCE = POS_ZCSIG;

  /* SystemInitialize for Enabled SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' */
  /* SystemInitialize for Gain: '<S20>/Gain1' incorporates:
   *  Outport: '<S20>/Out1'
   */
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[0] = 2147483648U;
  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_DW.Gain1[1] = 2147483648U;

  /* End of SystemInitialize for SubSystem: '<S14>/Downsample Averaged 2000 samples remove bias' */
}

/* Model terminate function */
void MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_terminate(void)
{
  /* Terminate for S-Function (MCHP_PWM_HS_FEP): '<S1>/PWM_HS_FEP' */

  /* Stop PWMs */
  PG1CONbits.ON = 0;                   /* disable PWM Generator 1 */
  PG2CONbits.ON = 0;                   /* disable PWM Generator 2 */
  PG3CONbits.ON = 0;                   /* disable PWM Generator 3 */

  /* Terminate for S-Function (MCHP_UART_Config): '<S1>/UART Configuration DEBUG (USB)' */
  while (0U == U1STATbits.TXMTIF) ;    /* Wait until all byte are sent */

  /* Terminate for S-Function (MCHP_UART_Config): '<S1>/UART Configuration J11 - XPRO 1 Rx  #13, Tx #14' */
  while (0U == U2STATbits.TXMTIF) ;    /* Wait until all byte are sent */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
