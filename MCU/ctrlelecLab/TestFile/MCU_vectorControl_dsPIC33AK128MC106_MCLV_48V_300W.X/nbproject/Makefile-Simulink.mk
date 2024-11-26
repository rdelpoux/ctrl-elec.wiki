#
# Generated Makefile - do not edit!
#
# Edit the Makefile in the project folder instead (../Makefile). Each target
# has a -pre and a -post target defined where you can add customized code.
#
# This makefile implements configuration specific macros and targets.


# Include project Makefile
ifeq "${IGNORE_LOCAL}" "TRUE"
# do not include local makefile. User is passing all local related variables already
else
include Makefile
# Include makefile containing local settings
ifeq "$(wildcard nbproject/Makefile-local-Simulink.mk)" "nbproject/Makefile-local-Simulink.mk"
include nbproject/Makefile-local-Simulink.mk
endif
endif

# Environment
MKDIR=mkdir -p
RM=rm -f 
MV=mv 
CP=cp 

# Macros
CND_CONF=Simulink
ifeq ($(TYPE_IMAGE), DEBUG_RUN)
IMAGE_TYPE=debug
OUTPUT_SUFFIX=elf
DEBUGGABLE_SUFFIX=elf
FINAL_IMAGE=${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}
else
IMAGE_TYPE=production
OUTPUT_SUFFIX=hex
DEBUGGABLE_SUFFIX=elf
FINAL_IMAGE=${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}
endif

ifeq ($(COMPARE_BUILD), true)
COMPARISON_BUILD=-mafrlcsj
else
COMPARISON_BUILD=
endif

# Object Directory
OBJECTDIR=build/${CND_CONF}/${IMAGE_TYPE}

# Distribution Directory
DISTDIR=dist/${CND_CONF}/${IMAGE_TYPE}

# Source Files Quoted if spaced
SOURCEFILES_QUOTED_IF_SPACED=MCHP_UART1_Rx_Interrupt.c MCHP_UART1_Tx_Interrupt.c MCHP_UART2_Rx_Interrupt.c MCHP_UART2_Tx_Interrupt.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c

# Object Files Quoted if spaced
OBJECTFILES_QUOTED_IF_SPACED=${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o
POSSIBLE_DEPFILES=${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o.d ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o.d ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o.d ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o.d ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o.d ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o.d ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o.d

# Object Files
OBJECTFILES=${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o

# Source Files
SOURCEFILES=MCHP_UART1_Rx_Interrupt.c MCHP_UART1_Tx_Interrupt.c MCHP_UART2_Rx_Interrupt.c MCHP_UART2_Tx_Interrupt.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c



CFLAGS=
ASFLAGS=
LDLIBSOPTIONS=

############# Tool locations ##########################################
# If you copy a project from one host to another, the path where the  #
# compiler is installed may be different.                             #
# If you open this project with MPLAB X in the new host, this         #
# makefile will be regenerated and the paths will be corrected.       #
#######################################################################
# fixDeps replaces a bunch of sed/cat/printf statements that slow down the build
FIXDEPS=fixDeps

.build-conf:  ${BUILD_SUBPROJECTS}
ifneq ($(INFORMATION_MESSAGE), )
	@echo $(INFORMATION_MESSAGE)
endif
	${MAKE}  -f nbproject/Makefile-Simulink.mk ${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}

MP_PROCESSOR_OPTION=33AK128MC106
MP_LINKER_FILE_OPTION=,--script=p33AK128MC106.gld
# ------------------------------------------------------------------------------------
# Rules for buildStep: compile
ifeq ($(TYPE_IMAGE), DEBUG_RUN)
${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o: MCHP_UART1_Rx_Interrupt.c  .generated_files/flags/Simulink/822ff7f5700c02a73e505aee19734c8e5e4eefdf .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART1_Rx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o: MCHP_UART1_Tx_Interrupt.c  .generated_files/flags/Simulink/1fe4fc31c9fe9f070f46608a9829c397ad89507b .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART1_Tx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o: MCHP_UART2_Rx_Interrupt.c  .generated_files/flags/Simulink/fa2826168d81e5785c6c390f86705538c24c7261 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART2_Rx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o: MCHP_UART2_Tx_Interrupt.c  .generated_files/flags/Simulink/e747de59619896a9eae2c328144ea191297c2867 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART2_Tx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c  .generated_files/flags/Simulink/91ce21e6d44e7793343826ac6d3be0bf659b3e7a .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c  .generated_files/flags/Simulink/a9cc487d89afd791663eacee244cc6e224060c4a .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c  .generated_files/flags/Simulink/d33533d41aa08f5c8027a5fb979c7e6ac44f59dd .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o.d"      -g -D__DEBUG     -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
else
${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o: MCHP_UART1_Rx_Interrupt.c  .generated_files/flags/Simulink/495cb5763e374a2b50e978d3ed81d106ff62c43 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART1_Rx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART1_Rx_Interrupt.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o: MCHP_UART1_Tx_Interrupt.c  .generated_files/flags/Simulink/4f08670dc7838faa0fa14190cf5715b54d26f3e6 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART1_Tx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART1_Tx_Interrupt.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o: MCHP_UART2_Rx_Interrupt.c  .generated_files/flags/Simulink/85eedf9c65cc4044f0c6c5e0ccbc1eb9b47b82a3 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART2_Rx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART2_Rx_Interrupt.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o: MCHP_UART2_Tx_Interrupt.c  .generated_files/flags/Simulink/8c2985e8a714593c05e6ec13875bcf28a2e48666 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o.d 
	@${RM} ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCHP_UART2_Tx_Interrupt.c  -o ${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCHP_UART2_Tx_Interrupt.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c  .generated_files/flags/Simulink/fca32799f388aaa08c882bc8def1c675be99cb44 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c  .generated_files/flags/Simulink/e9600ef2badbf1a543b198f9e02f5135154cf642 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_data.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o: MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c  .generated_files/flags/Simulink/f6a279521bfc96b3c93f5ded7f54f7cdd45a6200 .generated_files/flags/Simulink/da39a3ee5e6b4b0d3255bfef95601890afd80709
	@${MKDIR} "${OBJECTDIR}" 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o.d 
	@${RM} ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o 
	${MP_CC} $(MP_EXTRA_CC_PRE)  MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.c  -o ${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o  -c -mcpu=$(MP_PROCESSOR_OPTION)  -MP -MMD -MF "${OBJECTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W_main.o.d"        -g -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -O0 -msmart-io=1 -Wall -msfr-warn=off    -mdfp="${DFP_DIR}/xc16"
	
endif

# ------------------------------------------------------------------------------------
# Rules for buildStep: assemble
ifeq ($(TYPE_IMAGE), DEBUG_RUN)
else
endif

# ------------------------------------------------------------------------------------
# Rules for buildStep: assemblePreproc
ifeq ($(TYPE_IMAGE), DEBUG_RUN)
else
endif

# ------------------------------------------------------------------------------------
# Rules for buildStep: link
ifeq ($(TYPE_IMAGE), DEBUG_RUN)
${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}: ${OBJECTFILES}  nbproject/Makefile-${CND_CONF}.mk    
	@${MKDIR} ${DISTDIR} 
	${MP_CC} $(MP_EXTRA_LD_PRE)  -o ${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}  ${OBJECTFILES_QUOTED_IF_SPACED}      -mcpu=$(MP_PROCESSOR_OPTION)        -D__DEBUG=__DEBUG   -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)      -Wl,,,--defsym=__MPLAB_BUILD=1,--defsym=__MPLAB_DEBUG=1,--defsym=__DEBUG=1,-D__DEBUG=__DEBUG,,$(MP_LINKER_FILE_OPTION),--stack=16,--check-sections,--data-init,--pack-data,--handles,--isr,--no-gc-sections,--fill-upper=0,--stackguard=16,--no-force-link,--smart-io,-Map="${DISTDIR}/${PROJECTNAME}.${IMAGE_TYPE}.map",--report-mem,--memorysummary,${DISTDIR}/memoryfile.xml$(MP_EXTRA_LD_POST)  -mdfp="${DFP_DIR}/xc16" 
	
else
${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${OUTPUT_SUFFIX}: ${OBJECTFILES}  nbproject/Makefile-${CND_CONF}.mk   
	@${MKDIR} ${DISTDIR} 
	${MP_CC} $(MP_EXTRA_LD_PRE)  -o ${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${DEBUGGABLE_SUFFIX}  ${OBJECTFILES_QUOTED_IF_SPACED}      -mcpu=$(MP_PROCESSOR_OPTION)        -omf=elf -DXPRJ_Simulink=$(CND_CONF)    $(COMPARISON_BUILD)  -Wl,,,--defsym=__MPLAB_BUILD=1,$(MP_LINKER_FILE_OPTION),--stack=16,--check-sections,--data-init,--pack-data,--handles,--isr,--no-gc-sections,--fill-upper=0,--stackguard=16,--no-force-link,--smart-io,-Map="${DISTDIR}/${PROJECTNAME}.${IMAGE_TYPE}.map",--report-mem,--memorysummary,${DISTDIR}/memoryfile.xml$(MP_EXTRA_LD_POST)  -mdfp="${DFP_DIR}/xc16" 
	${MP_CC_DIR}/xc-dsc-bin2hex ${DISTDIR}/MCU_vectorControl_dsPIC33AK128MC106_MCLV_48V_300W.X.${IMAGE_TYPE}.${DEBUGGABLE_SUFFIX} -a  -omf=elf   -mdfp="${DFP_DIR}/xc16" 
	
endif


# Subprojects
.build-subprojects:


# Subprojects
.clean-subprojects:

# Clean Targets
.clean-conf: ${CLEAN_SUBPROJECTS}
	${RM} -r ${OBJECTDIR}
	${RM} -r ${DISTDIR}

# Enable dependency checking
.dep.inc: .depcheck-impl

DEPFILES=$(wildcard ${POSSIBLE_DEPFILES})
ifneq (${DEPFILES},)
include ${DEPFILES}
endif
