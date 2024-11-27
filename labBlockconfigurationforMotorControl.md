# Block configuration for Motor Control

## System Configuration

The Mplab Solution do not support continuous time. Indeed micro-controllers are themselves discrete. 

- The first step is to define the Simulink model settings as follow : 

<img src="./img/ctrlelecLab/TowardMotorControl/ConfigParam.png">

The Mplab Solution for Simulink adds to the Simulink Library Browser a library including all the available blocks for the microcontroller. 

<img src="./img/ctrlelecLab/TowardMotorControl/LibraryBrowser.PNG">

- Systems configuration : 

Add the following blocks :

 <img src="./img/ctrlelecLab/TowardMotorControl/SystemConfig.PNG">



and configure the Microchip master. It allows the choice of the micro-controller and the oscillator. For this project, the block must be configured as follow: 

<img src="./img/ctrlelecLab/TowardMotorControl/MicrochipMasterGeneral.PNG" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/MicrochipMasterOscillator.PNG" width="400">

- Compiler Options **check that de DFP v1.1.76** is selected.

<img src="./img/ctrlelecLab/TowardMotorControl/Compiler.PNG" width="400">

- Debug LED : to verify the configuration let's blink 3 LED at different sampling frequencies

<img src="./img/ctrlelecLab/TowardMotorControl/DBG_LED.PNG">

## Motor interface

 For motor vector control, three main blocks need to be inserted and configured :

<img src="./img/ctrlelecLab/TowardMotorControl/Motor_Config.PNG">

- Pulse Width Modilation (PWM)
- Quadrature Encoder (QEI)
- Analog Digital Converters (ADC)

### Inverter

A schematics of the inverter from the [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a) datasheet is given below : 

![](./img/ctrlelecLab/TowardMotorControl/Inverter.png)

### Pulse Width Modulation (PWM)

The PWM bloc needs to be configured carrefully : 

- The modulation frequency is chosen equal to **20kHz (5e-5s)**
- To synchronize the ADC measurement with the PWM. The PWM is generated **center aligned**. Indeed it allow the take ADC sample at the beginning of the period and measure an average current avoiding spikes caused by the switching. The ADC synchronization is represented on the figure below
- The avoid short-circuits a **dead time** needs to be added between the switching of the High and Low switch. The dead time is chosen equal to **Td = 0.5e-6s** with respect to the switch datasheet.

<img src="img/ctrlelecLab/TowardMotorControl/CurrentSynchro.png" width="800">

The bloc configuration is the following :

<img src="./img/ctrlelecLab/TowardMotorControl/PWM_Main.PNG" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/PWM_channel.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/PWM_Triggers.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/PWM_Block.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/PWM_Protect.png" width="400">

### ADC

**Currents measurements:**

test $A = \sqrt 1$ 

All Shunt resistances are **0.025 Ohms**.

<img src="./img/ctrlelecLab/TowardMotorControl/Shunt.PNG" height="250"><img src="./img/ctrlelecLab/TowardMotorControl/GainADC.PNG" height="150">



Two shunts measures Ia and Ib on PWM1 and PWM2 (low side). The third shunt measure Ibus which is the current sum of the three PWM (low side) currents.

Op-Amps (Internal or External) with a **gain of 15** boost low voltage measured to higher voltage converted by the dsPIC ADC for signals Ia, Ib and Ibus. 

<img src="./img/ctrlelecLab/TowardMotorControl/DifferentialGain.PNG" width="300">

Vadc=0.025∗15∗Ishunt

For the ADC configured for 12 bits right aligned conversion, the raw output represents:

ADCout=0.025∗15∗4096/3.3∗Ishunt=465.45∗Ishunt

The maximum measurable current is +-4.4 A which provides values within [0 4096] range.

And must be configured as follow : 

<img src="./img/ctrlelecLab/TowardMotorControl/ADC1main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC1Seq0.png" width="400">



<img src="./img/ctrlelecLab/TowardMotorControl/ADC2main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC2Seq0.png" width="400">



### Encoder 

The quadrature encoder peripheral block provide position which can be reseted  with using encoder index. The block configuration is the following: 

<img src="./img/ctrlelecLab/TowardMotorControl/QEI_main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Pos.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Speed.png" width="400">

### 
