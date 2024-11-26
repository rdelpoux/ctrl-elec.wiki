###########################################################################
## Makefile generated for component 'MCU_regionalPolePlacementLMI_SAME54_MCLV2'. 
## 
## Makefile     : MCU_regionalPolePlacementLMI_SAME54_MCLV2.mk
## Generated on : Thu Feb 15 13:05:17 2024
## Final product: $(RELATIVE_PATH_TO_ANCHOR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.elf
## Product type : executable
## 
###########################################################################

###########################################################################
## MACROS
###########################################################################

# Macro Descriptions:
# PRODUCT_NAME            Name of the system to build
# MAKEFILE                Name of this makefile

PRODUCT_NAME              = MCU_regionalPolePlacementLMI_SAME54_MCLV2
MAKEFILE                  = MCU_regionalPolePlacementLMI_SAME54_MCLV2.mk
MATLAB_ROOT               = /usr/local/MATLAB/R2023b
MATLAB_BIN                = /usr/local/MATLAB/R2023b/bin
MATLAB_ARCH_BIN           = $(MATLAB_BIN)/glnxa64
START_DIR                 = /home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec/MCU/LMIsolver
SOLVER                    = 
SOLVER_OBJ                = 
CLASSIC_INTERFACE         = 0
TGT_FCN_LIB               = ISO_C
MODEL_HAS_DYNAMICALLY_LOADED_SFCNS = 0
RELATIVE_PATH_TO_ANCHOR   = ..
C_STANDARD_OPTS           = 
CPP_STANDARD_OPTS         = 

###########################################################################
## TOOLCHAIN SPECIFICATIONS
###########################################################################

# Toolchain Name:          xc32 - v4.10 for Mirochip SAMx7 device
# Supported Version(s):    
# ToolchainInfo Version:   2023b
# Specification Revision:  1.0
# 
TOOLCHAIN_SRCS = 
TOOLCHAIN_INCS = 
TOOLCHAIN_LIBS = 

#------------------------
# BUILD TOOL COMMANDS
#------------------------

# C Compiler: XC32 C Compiler
CC_PATH = /opt/microchip/xc32/v4.10/bin
CC = "$(CC_PATH)/xc32-gcc"

# Linker: xc32 Linker
LD_PATH = /opt/microchip/xc32/v4.10/bin
LD = "$(LD_PATH)/xc32-gcc"

# C++ Compiler: xc32 C++ Compiler
CPP_PATH = /opt/microchip/xc32/v4.10/bin
CPP = "$(CPP_PATH)/xc32-gcc"

# C++ Linker: xc32 C++ Linker
CPP_LD_PATH = /opt/microchip/xc32/v4.10/bin
CPP_LD = "$(CPP_LD_PATH)/xc32-gcc"

# Archiver: xc32 Archiver
AR_PATH = /opt/microchip/xc32/v4.10/bin
AR = "$(AR_PATH)/xc32-ar"

# MEX Tool: MEX Tool
MEX_PATH = $(MATLAB_ARCH_BIN)
MEX = "$(MEX_PATH)/mex"

# elf2hex converter: elf2hex converter
OBJCOPYPATH = /opt/microchip/xc32/v4.10/bin
OBJCOPY = "$(OBJCOPYPATH)/xc32-bin2hex"

# Assembly listing: Assembly listing
LSTCOPYPATH = /opt/microchip/xc32/v4.10/bin
LSTCOPY = "$(LSTCOPYPATH)/xc32-objdump"

# Download: Download
DOWNLOAD =

# Execute: Execute
EXECUTE = $(PRODUCT)

# Builder: GMAKE Utility
MAKE_PATH = %MATLAB%/bin/glnxa64
MAKE = "$(MAKE_PATH)/gmake"


#-------------------------
# Directives/Utilities
#-------------------------

CDEBUG              = -g
C_OUTPUT_FLAG       = -o
LDDEBUG             = -g
OUTPUT_FLAG         = -o
CPPDEBUG            = -g
CPP_OUTPUT_FLAG     = -o
CPPLDDEBUG          = -g
OUTPUT_FLAG         = -o
ARDEBUG             =
STATICLIB_OUTPUT_FLAG = -r
MEX_DEBUG           = -g
RM                  = @rm -f
ECHO                = @echo
MV                  = @mv
RUN                 =

#----------------------------------------
# "Faster Builds" Build Configuration
#----------------------------------------

MEX_CPPFLAGS         =
MEX_CPPLDFLAGS       =
MEX_CFLAGS           =
MEX_LDFLAGS          =



#---------------------------
# Model-Specific Options
#---------------------------

CFLAGS = -x c -c -mprocessor=$(CHIP_REF) $(cflags) $(CVARSFLAG) $(CFLAGS_ADDITIONAL) -O2 -g

LDFLAGS = -mprocessor=$(CHIP_REF) $(ldebug) $(conflags) $(LIBS_TOOLCHAIN) -Wl,--defsym=_min_heap_size=1024,--report-mem,-Map=info.map,-cref,--memorysummary,memoryfile.xml

SHAREDLIB_LDFLAGS = -mprocessor=$(CHIP_REF) $(ldebug) $(conflags) $(LIBS_TOOLCHAIN) -Wl,--defsym=_min_heap_size=1024,--report-mem,-Map=info.map,-cref,--memorysummary,memoryfile.xml

CPPFLAGS = $(cflags) $(CVARSFLAG) $(CPPFLAGS_ADDITIONAL) -O2

CPP_LDFLAGS = -mprocessor=$(CHIP_REF) $(ldebug) $(conflags) $(LIBS_TOOLCHAIN)

CPP_SHAREDLIB_LDFLAGS = 

ARFLAGS = 

OBJCOPYFLAGS_HEX =  $(PRODUCT)

OBJCOPYFLAGS_LST =  -S $(PRODUCT) >> $(PRODUCT).lst

DOWNLOAD_FLAGS = 

EXECUTE_FLAGS = 

CHIP_REF = SAME54P20A

MAKE_FLAGS = -f $(MAKEFILE)

###########################################################################
## OUTPUT INFO
###########################################################################

PRODUCT = $(RELATIVE_PATH_TO_ANCHOR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.elf
PRODUCT_TYPE = "executable"
BUILD_TYPE = "Top-Level Standalone Executable"

###########################################################################
## INCLUDE PATHS
###########################################################################

INCLUDES_BUILDINFO = -I$(START_DIR) -I$(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X -I$(MATLAB_ROOT)/extern/include -I$(MATLAB_ROOT)/simulink/include -I$(MATLAB_ROOT)/rtw/c/src -I$(MATLAB_ROOT)/rtw/c/src/ext_mode/common -I$(MATLAB_ROOT)/rtw/c/ert -I/home/rdelpoux/Documents/MATLAB/SupportPackages/R2021a/3P.instrset/cmsis.instrset/CMSIS/DSP/Include -I$(MATLAB_ROOT)/toolbox/dsp/include -I$(MATLAB_ROOT)/toolbox/dsp/extern/src/export/include/src -I$(MATLAB_ROOT)/toolbox/dsp/extern/src/export/include -I$(MATLAB_ROOT)/toolbox/shared/dsp/vision/matlab/include

INCLUDES = $(INCLUDES_BUILDINFO)

###########################################################################
## DEFINES
###########################################################################

DEFINES_BUILD_ARGS = -DCLASSIC_INTERFACE=0 -DALLOCATIONFCN=0 -DTERMFCN=0 -DONESTEPFCN=1 -DMAT_FILE=0 -DMULTI_INSTANCE_CODE=0 -DINTEGER_CODE=0 -DMT=1
DEFINES_CUSTOM = 
DEFINES_OPTS = -DTID01EQ=0
DEFINES_STANDARD = -DMODEL=MCU_regionalPolePlacementLMI_SAME54_MCLV2 -DNUMST=6 -DNCSTATES=0 -DHAVESTDIO -DMODEL_HAS_DYNAMICALLY_LOADED_SFCNS=0

DEFINES = $(DEFINES_BUILD_ARGS) $(DEFINES_CUSTOM) $(DEFINES_OPTS) $(DEFINES_STANDARD)

###########################################################################
## SOURCE FILES
###########################################################################

SRCS = $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_ADC0_RESRDY_Interrupt.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_USART2_Rx_Interrupt.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_USART2_Tx_Interrupt.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2_data.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2_main.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rtGetInf.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rtGetNaN.c $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rt_nonfinite.c

ALL_SRCS = $(SRCS)

###########################################################################
## OBJECTS
###########################################################################

OBJS = MCHP_ADC0_RESRDY_Interrupt.o MCHP_USART2_Rx_Interrupt.o MCHP_USART2_Tx_Interrupt.o MCU_regionalPolePlacementLMI_SAME54_MCLV2.o MCU_regionalPolePlacementLMI_SAME54_MCLV2_data.o MCU_regionalPolePlacementLMI_SAME54_MCLV2_main.o rtGetInf.o rtGetNaN.o rt_nonfinite.o

ALL_OBJS = $(OBJS)

###########################################################################
## PREBUILT OBJECT FILES
###########################################################################

PREBUILT_OBJS = 

###########################################################################
## LIBRARIES
###########################################################################

LIBS = /home/rdelpoux/Documents/MATLAB/SupportPackages/R2021a/3P.instrset/cmsis.instrset/CMSIS/DSP/Lib/GCC/libarm_cortexM4lf_math.a

###########################################################################
## SYSTEM LIBRARIES
###########################################################################

SYSTEM_LIBS = 

###########################################################################
## ADDITIONAL TOOLCHAIN FLAGS
###########################################################################

#---------------
# C Compiler
#---------------

CFLAGS_OPTS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"
CFLAGS_BASIC = $(DEFINES) $(INCLUDES)

CFLAGS += $(CFLAGS_OPTS) $(CFLAGS_BASIC)

#-----------
# Linker
#-----------

LDFLAGS_LDFLAGS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"

LDFLAGS += $(LDFLAGS_LDFLAGS)

#--------------------------
# Shared Library Linker
#--------------------------

SHAREDLIB_LDFLAGS_LDFLAGS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"

SHAREDLIB_LDFLAGS += $(SHAREDLIB_LDFLAGS_LDFLAGS)

#-----------------
# C++ Compiler
#-----------------

CPPFLAGS_OPTS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"
CPPFLAGS_BASIC = $(DEFINES) $(INCLUDES)

CPPFLAGS += $(CPPFLAGS_OPTS) $(CPPFLAGS_BASIC)

#---------------
# C++ Linker
#---------------

CPP_LDFLAGS_LDFLAGS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"

CPP_LDFLAGS += $(CPP_LDFLAGS_LDFLAGS)

#------------------------------
# C++ Shared Library Linker
#------------------------------

CPP_SHAREDLIB_LDFLAGS_LDFLAGS = -mdfp="/opt/microchip/mplabx/v6.15/packs/Microchip/SAME54_DFP/3.8.234"

CPP_SHAREDLIB_LDFLAGS += $(CPP_SHAREDLIB_LDFLAGS_LDFLAGS)

###########################################################################
## INLINED COMMANDS
###########################################################################

###########################################################################
## PHONY TARGETS
###########################################################################

.PHONY : all build buildobj clean info prebuild postbuild download execute


all : build postbuild
	@echo "### Successfully generated all binary outputs."


build : prebuild $(PRODUCT)


buildobj : prebuild $(OBJS) $(PREBUILT_OBJS) $(LIBS)
	@echo "### Successfully generated all binary outputs."


prebuild : 


postbuild : $(PRODUCT)
	@echo "### Invoking postbuild tool "elf2hex converter" ..."
	$(OBJCOPY) $(OBJCOPYFLAGS_HEX)
	@echo "### Done invoking postbuild tool."
	@echo "### Invoking postbuild tool "Assembly listing" ..."
	$(LSTCOPY) $(OBJCOPYFLAGS_LST)
	@echo "### Done invoking postbuild tool."


download : postbuild


execute : download
	@echo "### Invoking postbuild tool "Execute" ..."
	$(EXECUTE) $(EXECUTE_FLAGS)
	@echo "### Done invoking postbuild tool."


###########################################################################
## FINAL TARGET
###########################################################################

#-------------------------------------------
# Create a standalone executable            
#-------------------------------------------

$(PRODUCT) : $(OBJS) $(PREBUILT_OBJS) $(LIBS)
	@echo "### Creating standalone executable "$(PRODUCT)" ..."
	$(LD) $(LDFLAGS) -o $(PRODUCT) $(OBJS) $(LIBS) $(SYSTEM_LIBS) $(TOOLCHAIN_LIBS)
	@echo "### Created: $(PRODUCT)"


###########################################################################
## INTERMEDIATE TARGETS
###########################################################################

#---------------------
# SOURCE-TO-OBJECT
#---------------------

%.o : %.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : %.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(RELATIVE_PATH_TO_ANCHOR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(START_DIR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(MATLAB_ROOT)/rtw/c/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(MATLAB_ROOT)/simulink/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.obj : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


MCHP_ADC0_RESRDY_Interrupt.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_ADC0_RESRDY_Interrupt.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MCHP_USART2_Rx_Interrupt.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_USART2_Rx_Interrupt.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MCHP_USART2_Tx_Interrupt.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCHP_USART2_Tx_Interrupt.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MCU_regionalPolePlacementLMI_SAME54_MCLV2.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MCU_regionalPolePlacementLMI_SAME54_MCLV2_data.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2_data.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MCU_regionalPolePlacementLMI_SAME54_MCLV2_main.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/MCU_regionalPolePlacementLMI_SAME54_MCLV2_main.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetInf.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rtGetInf.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetNaN.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rtGetNaN.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_nonfinite.o : $(START_DIR)/MCU_regionalPolePlacementLMI_SAME54_MCLV2.X/rt_nonfinite.c
	$(CC) $(CFLAGS) -o "$@" "$<"


###########################################################################
## DEPENDENCIES
###########################################################################

$(ALL_OBJS) : rtw_proj.tmw $(MAKEFILE)


###########################################################################
## MISCELLANEOUS TARGETS
###########################################################################

info : 
	@echo "### PRODUCT = $(PRODUCT)"
	@echo "### PRODUCT_TYPE = $(PRODUCT_TYPE)"
	@echo "### BUILD_TYPE = $(BUILD_TYPE)"
	@echo "### INCLUDES = $(INCLUDES)"
	@echo "### DEFINES = $(DEFINES)"
	@echo "### ALL_SRCS = $(ALL_SRCS)"
	@echo "### ALL_OBJS = $(ALL_OBJS)"
	@echo "### LIBS = $(LIBS)"
	@echo "### MODELREF_LIBS = $(MODELREF_LIBS)"
	@echo "### SYSTEM_LIBS = $(SYSTEM_LIBS)"
	@echo "### TOOLCHAIN_LIBS = $(TOOLCHAIN_LIBS)"
	@echo "### CFLAGS = $(CFLAGS)"
	@echo "### LDFLAGS = $(LDFLAGS)"
	@echo "### SHAREDLIB_LDFLAGS = $(SHAREDLIB_LDFLAGS)"
	@echo "### CPPFLAGS = $(CPPFLAGS)"
	@echo "### CPP_LDFLAGS = $(CPP_LDFLAGS)"
	@echo "### CPP_SHAREDLIB_LDFLAGS = $(CPP_SHAREDLIB_LDFLAGS)"
	@echo "### ARFLAGS = $(ARFLAGS)"
	@echo "### MEX_CFLAGS = $(MEX_CFLAGS)"
	@echo "### MEX_CPPFLAGS = $(MEX_CPPFLAGS)"
	@echo "### MEX_LDFLAGS = $(MEX_LDFLAGS)"
	@echo "### MEX_CPPLDFLAGS = $(MEX_CPPLDFLAGS)"
	@echo "### OBJCOPYFLAGS_HEX = $(OBJCOPYFLAGS_HEX)"
	@echo "### OBJCOPYFLAGS_LST = $(OBJCOPYFLAGS_LST)"
	@echo "### DOWNLOAD_FLAGS = $(DOWNLOAD_FLAGS)"
	@echo "### EXECUTE_FLAGS = $(EXECUTE_FLAGS)"
	@echo "### CHIP_REF = $(CHIP_REF)"
	@echo "### MAKE_FLAGS = $(MAKE_FLAGS)"


clean : 
	$(ECHO) "### Deleting all derived files ..."
	$(RM) $(PRODUCT)
	$(RM) $(ALL_OBJS)
	$(ECHO) "### Deleted all derived files."


