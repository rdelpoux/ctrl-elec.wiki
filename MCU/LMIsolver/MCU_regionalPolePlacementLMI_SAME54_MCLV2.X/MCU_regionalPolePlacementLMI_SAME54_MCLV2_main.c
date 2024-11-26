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
 * File: MCU_regionalPolePlacementLMI_SAME54_MCLV2_main.c
 *
 * Code generated for Simulink model 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'.
 *
 * Model version                  : 7.12
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Thu Feb 15 13:05:06 2024
 */

/* Set Fuses Options */
/* USER_WORD_0 */

#pragma config BOD33_DIS = SET
#pragma config BOD33USERLEVEL = 0xFF
#pragma config BOD33_ACTION = NONE
#pragma config BOD33_HYST = 0xF
#pragma config NVMCTRL_BOOTPROT = 0

/* USER_WORD_1 */

#pragma config NVMCTRL_SEESBLK = 0xF
#pragma config NVMCTRL_SEEPSZ = 0x7
#pragma config RAMECC_ECCDIS = SET
#pragma config WDT_ENABLE = CLEAR
#pragma config WDT_ALWAYSON = CLEAR
#pragma config WDT_PER = CYC16384
#pragma config WDT_WINDOW = CYC16384
#pragma config WDT_EWOFFSET = CYC16384
#pragma config WDT_WEN = CLEAR

/* USER_WORD_2 */

#pragma config NVMCTRL_REGION_LOCKS = 0xFFFFFFFF

#define MCHP_isMainFile
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2.h"
#include "MCU_regionalPolePlacementLMI_SAME54_MCLV2_private.h"

extern void MCHP_IdleTask();

/* Microchip Global Variables */
volatile uint_T BusyFlagRecursion = 0; /* Multitasking wrapper */

/* SVC Interrupt service routine to restore the context: SVC_Handler */
/* SVC_Handler is used to return from the re-entrant scheduler function */
__attribute__ ((naked,aligned(4),section("MCHP_MemSectionScheduler"))) void SVCall_Handler(void)
{

#if (defined(__FPU_PRESENT) && (__FPU_PRESENT == 1)) && (defined(__FPU_USED) && (__FPU_USED == 1))

  __asm volatile (
                  "   TST  LR, #0x10      \n"
                  "   IT EQ               \n"
                  "   VMOVEQ.F32 S0, S0   \n"
                  );

#endif

  __asm volatile ("     TST LR, #0x4");
  /* Test bit 2 of LR; If LR value is 0x**** ***D,  then return from this handler to "Thread mode" using "Process return stack"(MSP) with  Basic/Extended frame type(depending on EXC_RETURN value) */
  __asm volatile ("     ITE EQ");      /* If bit 2 of LR is set */
  __asm volatile ("     MRSEQ R0, MSP");/* Load in R0 the value MSP */
  __asm volatile ("     MRSNE R0, PSP");/* Else Load in R0 the value PSP */
  __asm volatile ("     LDR R1, [R0, #24]");/* Load in R1 the value of the stacked PC */
  __asm volatile ("     LDRB.W R0, [R1, #-2]");
  /* Load in R0 the SVC's immediate value by locating the SVC instruction through the stacked PC, and extract the LSB from the instruction */
  __asm volatile ("     CBZ R0, svc_service_0");/* Compare and Branch to "svc_service_0"if SVC value is 0 */
  __asm volatile ("     CMP R0, #1");  /* Compare R0 with 1 */
  __asm volatile ("     BEQ svc_service_1");/* Branch to "svc_service_1" if SVC #1 was invoked */
  __asm volatile ("     B Unknown_SVC_Request");/* Otherwise branch to unknown SVC value */
  __asm volatile ("svc_service_0:");

#if (defined(__FPU_PRESENT) && (__FPU_PRESENT == 1)) && (defined(__FPU_USED) && (__FPU_USED == 1))

  __asm volatile ("     TST LR, #0x10");
  /* Test bit 4 of LR; this bit will indicate whether the stack frame for this exception has space allocated for FP state information. Bit[4] is 0 if stack space is allocated (see page 535 of ARMV7-M Architecture Reference Manual). */
  __asm volatile ("     ITE EQ");      /* If equal, then next instruction. Else, the second instruction */
  __asm volatile ("     ADDEQ SP, SP, #104");
  /* Increment SP to remove the current stack frame. If the current stack frame is an Extended frame(Basic frame + FP state ), remove 104 bytes from the stack  */
  __asm volatile ("     ADDNE SP, SP, #32");
  /* Increment SP to remove the current stack frame. If the current stack frame is a Basic frame, remove 32 bytes from the stack  */

#else

  __asm volatile ("     ADD SP, SP, #32");

#endif

  /* At this point we have 4 more words on the stack before reaching the original stack of SysTick_Handler */
  /* These 4 extra words were pushed on the stack during SysTick_Handler execution, before calling "context_switch" routine */
  /* The content of these registers are (in POPPING order): BASEPRI state, Dummy value(used for alignment, but it won't be used), APSR state and LR state */
  __asm volatile ("     POP {R0, R1}");/* Retrieve the base interrupt priority state */
  __asm volatile ("     MSR BASEPRI, R0");/* Restore the base priority mask */
  __asm volatile ("     POP {R0, R1}");
                                     /* Retrieve the APSR state and LR value when systick interrupt occured */
  __asm volatile ("     MSR APSR_nzcvq, R0");/* Restore the N,Z,C,V,Q state */
  __asm volatile ("     BX R1");
                          /* Return from interrupt (R1 stores the LR value when SysTick interrupt occurred) */
  __asm volatile ("Unknown_SVC_Request:");
  __asm volatile ("     B Unknown_SVC_Request");
                            /* If we get here something went wrong; in this case stay into an infinite loop */
  __asm volatile ("svc_service_1:");

#if (defined(__FPU_PRESENT) && (__FPU_PRESENT == 1)) && (defined(__FPU_USED) && (__FPU_USED == 1))

  __asm volatile ("     TST  LR, #0x10");
  /* Test bit 4 of LR; this bit will indicate whether the stack frame for this exception has space allocated for FP state information. Bit[4] is 0 if stack space is allocated (see page 535 of ARMV7-M Architecture Reference Manual). */
  __asm volatile ("     IT EQ");       /* If equal, then next instruction */
  __asm volatile ("     VMOVEQ.32 S0, S0");
  /* Copy the contents of one FPU register to another FPU register. This will "touch" one FPU register to save the entire FPU context */

#endif

  __asm volatile ("     MOVW R1, #0x0000ED14");/* Write value 0xED14(#imm16) to R1 */
  __asm volatile ("     MOVT R1, #0xE000");
        /* Write value 0xE000(top value of on #imm16) to R1. R1 now has the value 0xE000ED14 (CCR Register) */
  __asm volatile ("     LDR R2,[R1]"); /* Load in R2 the value stored in CCR register */
  __asm volatile ("     ORR R2, #1");
  /* Set NONBASETHRDENA bit of CCR register so that processor can enter in Thread Mode when exceptions are active (see page 601 of ARMv7-M Architecture Reference Manual) */
  __asm volatile ("     STR R2,[R1]"); /* Store the new value in CCR */
  __asm volatile ("     BX LR");
  /* Branch indirect and Exchange: Return from function call in "Thread mode" with "Main return stack" and "Basic stack frame" */
  __asm volatile ("     B Unknown_SVC_Request");/* If branch with link was not ok, enter into an infinite loop */
}

__attribute__((externally_visible,section("MCHP_MemSectionScheduler"))) void MCHP_Scheduler()
{                                      /* Scheduler */
  /* Disable Scheduler but keep others interrupts active */
  __set_BASEPRI(6 << 5);
  /* Disable Scheduler Interrupts; Set the BASEPRI to 6. Interrupt priority equal or higher than 6 cannot execute */
  __ISB();                             /* Ensure operation is effective */
  extern volatile uint_T BusyFlagRecursion ;
  struct {
    unsigned int Flags0 : 1;
    unsigned int Flags1 : 1;
    unsigned int Flags2 : 1;
    unsigned int Flags3 : 1;
    unsigned int Flags4 : 1;
    unsigned int Flags5 : 1;
  } static volatile Overrun = {
    .Flags0 = 0
    , .Flags1 = 0
    , .Flags2 = 0
    , .Flags3 = 0
    , .Flags4 = 0
    , .Flags5 = 0
  };

  struct {
    unsigned int Flags0 : 1;
    unsigned int Flags1 : 1;
    unsigned int Flags2 : 1;
    unsigned int Flags3 : 1;
    unsigned int Flags4 : 1;
    unsigned int Flags5 : 1;
  } static volatile event = {
    .Flags0 = 0
    , .Flags1 = 0
    , .Flags2 = 0
    , .Flags3 = 0
    , .Flags4 = 0
    , .Flags5 = 0
  };

  static uint_T taskCounter[6] = { 0, 0, 0, 0, 0, 0 };

  /* Set busy flag */
  // Atomic increment operation
  {
    volatile uint32_t __MCHP_returnedVal;
    do {
      __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) + 1;/* ensure atomic increment of BusyFlagRecursion */
    } while (__STREXW(__MCHP_returnedVal,(uint32_t*) &BusyFlagRecursion));
  }

  PORT_REGS->GROUP[1].PORT_OUTSET = 0x08000000;/* Set pin B27; Set Busy Flag PIN */

  /* Check subrate overrun, set rates that need to run this time step*/
  if (taskCounter[1] == 0) {           /* task dropped on overload */
    event.Flags1 = 1U;
  }

  if (taskCounter[2] == 0) {           /* task dropped on overload */
    event.Flags2 = 1U;
  }

  if (taskCounter[3] == 0) {           /* task dropped on overload */
    event.Flags3 = 1U;
  }

  if (taskCounter[4] == 0) {           /* task dropped on overload */
    event.Flags4 = 1U;
  }

  if (taskCounter[5] == 0) {           /* task dropped on overload */
    event.Flags5 = 1U;
  }

  /* Update task internal counters */
  taskCounter[1]++;
  if (taskCounter[1] == 2) {
    taskCounter[1]= 0;
  }

  taskCounter[2]++;
  if (taskCounter[2] == 20) {
    taskCounter[2]= 0;
  }

  taskCounter[3]++;
  if (taskCounter[3] == 200) {
    taskCounter[3]= 0;
  }

  taskCounter[4]++;
  if (taskCounter[4] == 2000) {
    taskCounter[4]= 0;
  }

  taskCounter[5]++;
  if (taskCounter[5] == 20000) {
    taskCounter[5]= 0;
  }

  /* ---------- Handle model base rate Task 0 ---------- */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_step0();

  /* Get model outputs here */
  {
    __disable_irq();                   /* Disable all interrupts */
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
    __enable_irq();
  }

  if (SCB->ICSR & SCB_ICSR_PENDSTSET_Msk ) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    goto MCHP_SchedulerEXIT;

    /* Will re-enter into the interrupt */
  }

  /* Re-Enable Interrupt. IPL value is 2 at this point */
  __set_BASEPRI(7 << 5);
  /* Re-Enable Scheduler re-entrant interrupt; Set BASEPRI to 7. Interrupt Priority equal or higher than 7 cannot execute  */

  /* Step the model for any subrate */
  /* ---------- Handle Task 1 ---------- */
  if (Overrun.Flags1) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    /* Priority to higher rate steps interrupted */
    goto MCHP_SchedulerEXIT;
  }

  while (event.Flags1) {               /* Execute task tid 1 */
    Overrun.Flags1 = 1U;
    event.Flags1 = 0U;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_step1();

    /* Get model outputs here */
  }

  Overrun.Flags1 = 0U;

  {
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
  }

  /* ---------- Handle Task 2 ---------- */
  if (Overrun.Flags2) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    /* Priority to higher rate steps interrupted */
    goto MCHP_SchedulerEXIT;
  }

  while (event.Flags2) {               /* Execute task tid 2 */
    Overrun.Flags2 = 1U;
    event.Flags2 = 0U;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_step2();

    /* Get model outputs here */
  }

  Overrun.Flags2 = 0U;

  {
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
  }

  /* ---------- Handle Task 3 ---------- */
  if (Overrun.Flags3) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    /* Priority to higher rate steps interrupted */
    goto MCHP_SchedulerEXIT;
  }

  while (event.Flags3) {               /* Execute task tid 3 */
    Overrun.Flags3 = 1U;
    event.Flags3 = 0U;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_step3();

    /* Get model outputs here */
  }

  Overrun.Flags3 = 0U;

  {
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
  }

  /* ---------- Handle Task 4 ---------- */
  if (Overrun.Flags4) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    /* Priority to higher rate steps interrupted */
    goto MCHP_SchedulerEXIT;
  }

  while (event.Flags4) {               /* Execute task tid 4 */
    Overrun.Flags4 = 1U;
    event.Flags4 = 0U;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_step4();

    /* Get model outputs here */
  }

  Overrun.Flags4 = 0U;

  {
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
  }

  /* ---------- Handle Task 5 ---------- */
  if (Overrun.Flags5) {
    // Atomic decrement operation
    {
      volatile uint32_t __MCHP_returnedVal;
      do {
        __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
      } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
    }

    /* Priority to higher rate steps interrupted */
    goto MCHP_SchedulerEXIT;
  }

  while (event.Flags5) {               /* Execute task tid 5 */
    Overrun.Flags5 = 1U;
    event.Flags5 = 0U;
    MCU_regionalPolePlacementLMI_SAME54_MCLV2_step5();

    /* Get model outputs here */
  }

  Overrun.Flags5 = 0U;

  {
    uint32_T ctrl = __get_CONTROL();
    ctrl = ctrl & 0xFFFFFFFB;          /* Clear FPCA (reset use of FPU registers) */
    __set_CONTROL(ctrl);
  }

  /* Release busy flag */
  // Atomic decrement operation
  {
    volatile uint32_t __MCHP_returnedVal;
    do {
      __MCHP_returnedVal = __LDREXW(((uint32_t*) &BusyFlagRecursion)) - 1;/* ensure atomic decrement of BusyFlagRecursion */
    } while (__STREXW(__MCHP_returnedVal, (uint32_t*) &BusyFlagRecursion));
  }

  if (0U == BusyFlagRecursion)
    PORT_REGS->GROUP[1].PORT_OUTCLR = 0x08000000;/* Clear pin B27; Release Busy Flag PIN */

  /* EXIT procedure */
 MCHP_SchedulerEXIT:
  /* Disable Interrupt. IPL value is 1 at this point */
  __set_BASEPRI(6 << 5);
  /* Disable Scheduler Interrupts; Set the BASEPRI to 6. Interrupt priority equal or higher than 6 cannot execute */
  __ISB();                             /* Ensure operation is effective */
  __DSB();                             /* Data Synchronisation Barrier */
  return;
}

/* Scheduler */
void __attribute__((naked,aligned(4),section("MCHP_MemSectionScheduler"))) TC0_Handler(void)
{
  {
    uint32_T isrPri;
    __asm volatile (" MRS R0, APSR    ");/* Move into R0 the value of APSR (status flags) */
    __asm volatile (" PUSH {R0, LR}   ");/* PUSH APSR and LR on the stack */
    __asm volatile (" MRS R0, BASEPRI ");
    /* Move the value of BASEPRI the value of R0 (The processor does not process any exception with a priority value greater than or equal to BASEPRI. If BASEPRI is zero, it has no effect) */
    __asm volatile (" PUSH {R0, R1}   ");/* Dummy R1 for alignment */

    /* Change priority level */
    __set_BASEPRI(1 << 5);             /* No Interruptions */

    /* switch from exception mode to handler mode and execute scheduler */
#if (defined(__FPU_PRESENT) && (__FPU_PRESENT == 1)) && (defined(__FPU_USED) && (__FPU_USED == 1))

    __asm volatile ("     TST  LR, #0x10");
    /* If the implementation includes the FP extension, such code must use the stacked value of xPSR[9] together with the value of EXC_RETURN bit[4] to determine whether the previous top-of-stack was at offset 0x20, 0x24, 0x68, or 0x6C (see page 533 ARMv7-M Architecture Reference Manual) */
    __asm volatile ("     IT EQ");     /* If equal, then */
    __asm volatile ("     VMOVEQ S0, S0");
    /* Touch FPU register S0 to ensure complete FPU context saving. If FPU lazy-context saving is enabled, this will force the processor registers to push FPU registers on the stack */

#endif

    __asm volatile (" SUB SP, SP, #0x20");/* Make room for a new stack frame (32 bytes) */
    __asm volatile (" ADR R0,Call_isr_routine_in_thread_mode");/* Write in R0 the address value of the scheduler routine */
    __asm volatile (" STR R0,[SP, #24]");/* Store R3 value(label value) at the address SP+24 */
    __asm volatile (" MOV R0,#0x01000000");/* Move the constant value into R0 */
    __asm volatile (" STR R0,[SP, #28]");
                                    /* Stor the R0 value on the stack; it will act as xPSR with "T" bit = 1 */
    __asm volatile (" MVNS R0,#0x6");
    /* bitwise logical NOT on value 6 => 0xFFFF_FFF9 in R0. Bit 4 is 1 => will reset CONTROL.FCPA (reset use of FP detected in new thread) */
    __asm volatile (" MOV LR, R0");
    /* Basically stores the value 0xFFFF_FFF9 into LR : EXC_RETURN value meaning here "return to Thread mode/Main Stack using Basic Frame Type" */
    __asm volatile (" BX LR");
    /* Branch with link and exchange; return from interrupt but instead of returning from SysTick_Handler, this will "return" to the MCHP Scheduler in thread mode" */
    __asm volatile ("Call_isr_routine_in_thread_mode:");
    __asm volatile ("     ADR R0, MCHP_Scheduler");/* Place function address to call in R0 */
    __asm volatile ("     ORR R0, #1");
       /* set LSB to 1. LSB defining instructions format. Must always be 1 otherwise exception is triggered */
    __asm volatile ("     BLX R0");
    /* At this point we are back to the stack frame created from SysTick_Handler. It's time to call SysTick_ISR */
    __asm volatile ("     ISB");
    /* At this point we are back from SysTick_ISR, scheduler code was executed. Ensure that all instructions completed and flush the instruction pipeline */
    __asm volatile ("     SVC #0");
          /* Trigger SVC exception 0 to restore the stack frame as it was before SysTick exception occurred */
    __asm volatile ("Unknown_Execution:");
    __asm volatile ("     B Unknown_Execution");
  }
}

int main()
{
  /* Initialize model */

  /* ------------- Configure Oscillator -------------------------- */
  /* Targetted frequency is 1.0E+8 */
  {
    uint_T tmp_REG;                    /* Temp Configuration register */

    /* ---- Configure XOSC0 Crystal Oscillator source (1.2E+7Hz) on X0IN X0OUT---- */
    tmp_REG = OSCCTRL_XOSCCTRL_ENABLE(1);/* Enable */
    tmp_REG |= OSCCTRL_XOSCCTRL_STARTUP(5);/* [31ms, 61, 122 ... 1s] from 0 to 16 */
    tmp_REG |= OSCCTRL_XOSCCTRL_ENALC_Msk;/* Automatic loop control */
    tmp_REG |= OSCCTRL_XOSCCTRL_RUNSTDBY_Msk;/* run in standby mode */
    tmp_REG |= OSCCTRL_XOSCCTRL_XTALEN_Msk;/* Crystal connected to XIN/XOUT */
    tmp_REG |= OSCCTRL_XOSCCTRL_IPTAT(3);/* always 3, except for frequency lower than 8Mhz? */
    tmp_REG |= OSCCTRL_XOSCCTRL_IMULT(2);/* adjust current, see table */
    tmp_REG |= OSCCTRL_XOSCCTRL_CFDPRESC(5);/* Clock failure detector prescaler */
    OSCCTRL_REGS->OSCCTRL_XOSCCTRL[0] = tmp_REG;/* Write config XOSCCTRL0 */
    while ((OSCCTRL_REGS->OSCCTRL_STATUS & OSCCTRL_STATUS_XOSCRDY0_Msk) != OSCCTRL_STATUS_XOSCRDY0_Msk ) ;/* Wait for Oscillator ready bit */

    /* Assign Peripheral relying on GCLK clock (GCLK_PCHCTRL[0-47]) a source (GLCK0-11) */
    GCLK_REGS->GCLK_PCHCTRL[23] = 0x40;/* GCLK 0 used by SERCOM2 Core */
    GCLK_REGS->GCLK_PCHCTRL[25] = 0x40;/* GCLK 0 used by TCC0, TCC1 */
    GCLK_REGS->GCLK_PCHCTRL[31] = 0x40;/* GCLK 0 used by PDEC */

    /* ---- Configure DPLL0 from 1.2E+7Hz to 1.0E+8Hz ---- */
    tmp_REG = OSCCTRL_DPLLRATIO_LDR(49);/* PLL Multiplier (x49) from 2.0E+6 to 1.0E+8 */
    OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLRATIO = tmp_REG;/* Write OSCCTRL_DPLL0_RATIO config */
    tmp_REG = OSCCTRL_DPLLCTRLB_REFCLK(2);/* set XOSC0 as PLL Source Clock 1.2E+7Hz */
    tmp_REG |= OSCCTRL_DPLLCTRLB_DIV(2);/* Clock Divider <0x0-0x7FF> from 1.2E+7 to 2.0E+6Hz */
    tmp_REG |= OSCCTRL_DPLLCTRLB_LBYPASS_Msk;/* % Indicates whether Lock Bypass is enabled or not */
    OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLCTRLB = tmp_REG;/* Write OSCCTRL_DPLL0_CTRLB config */
    while ((OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLSYNCBUSY & OSCCTRL_DPLLSYNCBUSY_DPLLRATIO_Msk) != 0 ) ;/* Wait for DPLLRATIO Sync */
    tmp_REG = OSCCTRL_DPLLCTRLA_ENABLE_Msk;/* Enable DPLL0 */
    tmp_REG |= OSCCTRL_DPLLCTRLA_RUNSTDBY_Msk;/* Run in standby is enabled */
    OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLCTRLA = tmp_REG;/* Write OSCCTRL_DPLL0_CTRLA config */
    while ((OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLSYNCBUSY & OSCCTRL_DPLLSYNCBUSY_ENABLE_Msk) != 0 ) ;/* Wait for DPLL0CTRL1.ENABLE bit Sync */
    while ((OSCCTRL_REGS->DPLL[0].OSCCTRL_DPLLSTATUS & OSCCTRL_DPLLSTATUS_LOCK_Msk) == 0 ) ;/* Wait for PLL ready bit */

    /* ---- Configure GCLK used to clock CPU (GCLK0) and peripherals ---- */
    tmp_REG = GCLK_GENCTRL_SRC(GCLK_GENCTRL_SRC_DPLL0_Val);/* GCLK0 uses DPLL0 */
    tmp_REG |= GCLK_GENCTRL_RUNSTDBY_Msk;/* Run in stdby mode */
    tmp_REG |= GCLK_GENCTRL_IDC_Msk;   /* Improve Duty Cycle */
    tmp_REG |= GCLK_GENCTRL_GENEN_Msk; /* Generic Clock Generator Enabled */
    tmp_REG |= GCLK_GENCTRL_DIV(1);    /* Divider factor */
    GCLK_REGS->GCLK_GENCTRL[0] = tmp_REG;/* GCLK0 config */
    tmp_REG = 0;
    tmp_REG |= GCLK_SYNCBUSY_GENCTRL(GCLK_SYNCBUSY_GENCTRL_GCLK0_Val);/* GCLK0 sync bit */
    while ((GCLK_REGS->GCLK_SYNCBUSY & tmp_REG) == tmp_REG) ;/* Wait Sync for GCLKs */
  }

  /* Switch off DFLL48Mhz clock not used */
  OSCCTRL_REGS->OSCCTRL_DFLLCTRLA = 0x00;/* Disable DFLL48M */

  /* ------- END of Clock Configuration ----  */
  PORT_REGS->GROUP[0].PORT_DIRCLR = 0x2000;/* Port A Input Pins */
  PORT_REGS->GROUP[2].PORT_DIRCLR = 0x00070000;/* Port C Input Pins */
  PORT_REGS->GROUP[3].PORT_DIRCLR = 0x0600;/* Port D Input Pins */
  PORT_REGS->GROUP[0].PORT_CTRL = 0x2000;/* Port A[13 ] Sampled Pins */
  PORT_REGS->GROUP[2].PORT_CTRL = 0x00070000;/* Port C[16 17 18 ] Sampled Pins */
  PORT_REGS->GROUP[3].PORT_CTRL = 0x0600;/* Port D[9 10 ] Sampled Pins */

  /* ------- Configure pin groups ------- */
  /* Ports B[26 27] use default settings */
  {
    uint32_T tmp_WRCONFIG;

    /* A[2 6] settings */
    tmp_WRCONFIG = 0x40000044;         /* configure pins A[2 6]  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable A[2 6] mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x01 << 24 ;       /* A[2 6] Target Peripheral Function B */
    PORT_REGS->GROUP[0].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* A[8 9 10] settings */
    tmp_WRCONFIG = 0x40000700;         /* configure pins A[8 9 10]  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable A[8 9 10] mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x05 << 24 ;       /* A[8 9 10] Target Peripheral Function F */
    PORT_REGS->GROUP[0].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* A12 settings */
    tmp_WRCONFIG = 0x40001000;         /* configure pins A12  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable A12 mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x02 << 24 ;       /* A12 Target Peripheral Function C */
    PORT_REGS->GROUP[0].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* A13 settings */
    tmp_WRCONFIG = 0x40002000;         /* configure pins A13  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable A13 mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x02 << 24 ;       /* A13 Target Peripheral Function C */
    tmp_WRCONFIG |= 0x00020000 ;       /* INEN: input enabled */
    PORT_REGS->GROUP[0].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* A[16 17 18] settings */
    tmp_WRCONFIG = 0xC0000007;         /* configure pins A[16 17 18]  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable A[16 17 18] mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x06 << 24 ;       /* A[16 17 18] Target Peripheral Function G */
    PORT_REGS->GROUP[0].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* B8 settings */
    tmp_WRCONFIG = 0x40000100;         /* configure pins B8  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable B8 mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x01 << 24 ;       /* B8 Target Peripheral Function B */
    PORT_REGS->GROUP[1].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* C[16 17 18] settings */
    tmp_WRCONFIG = 0xC0000007;         /* configure pins C[16 17 18]  */
    tmp_WRCONFIG |= 0x10010000 ;       /* enable C[16 17 18] mapping (PMUXE/O)*/
    tmp_WRCONFIG |= 0x06 << 24 ;       /* C[16 17 18] Target Peripheral Function G */
    tmp_WRCONFIG |= 0x00020000 ;       /* INEN: input enabled */
    PORT_REGS->GROUP[2].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */

    /* D[9 10] settings */
    tmp_WRCONFIG = 0x40000600;         /* configure pins D[9 10]  */
    tmp_WRCONFIG |= 0x00020000 ;       /* INEN: input enabled */
    PORT_REGS->GROUP[3].PORT_WRCONFIG = tmp_WRCONFIG;/* Write Config  */
  }

  /* ------- Set pin Output Direction ------- */
  PORT_REGS->GROUP[0].PORT_DIRSET = 0x00071700;/* Port A Output Pins */
  PORT_REGS->GROUP[1].PORT_DIRSET = 0x0C000000;/* Port B Output Pins */

  /* Initialize model */
  MCU_regionalPolePlacementLMI_SAME54_MCLV2_initialize();

  /* ------- NVIC Setup ------ */
  __enable_irq();                      /* Enable Interrupt (Clear PRIMASK) */

  /* Enable Time-step */
  NVIC_SetPriority(TC0_IRQn, 6u);      /* Scheduler Priority set to 6 */
  NVIC_SetPriority(SVCall_IRQn, 0u);
  __asm volatile (" SVC #1");
  /* The SVC#1 exception will be triggered only once (before SysTick exception!) to ensure that processor can enter in Thread Mode when exceptions are active (see page 601 of ARMv7-M Architecture Reference Manual) */
  NVIC_EnableIRQ(TC0_IRQn);            /*  Enable NVIC line for TC0_IRQn  */

  /* Main Loop */
  for (;;) {
    MCHP_IdleTask();                   /* Call user Idle Task */
  }                                    /* end of for (;;) */
}                                      /* end of main() */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
