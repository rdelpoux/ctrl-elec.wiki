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

The shunt resistances on the inverter are placed on the lower legs and the values are  **0.003 Ohms**. For the control, it is necessary the measure the current of two phases only, for instance $i_a$ and $i_b$. 

The voltage measured across the shunt resistor is amplified with the following Op-Amp schematics :

![](./img/ctrlelecLab/TowardMotorControl/AmpliCurrents.png)

which leads to a gain: 
$$
G_{ADC} = \frac{4.99\times10^3}{2\times100} = 24.95
$$
so, the current that can be measured for a voltage range in $\begin{bmatrix} 0 & 3.3\end{bmatrix}$V, ranges in $\begin{bmatrix} -22.04 & 22.04\end{bmatrix}$ A.





On the simulink file, one ADC blocks configured the $i_a$ and $i_b$ measurement, synchronized with the PWM. The end of the conversion trig the time step. The configuration is shown below:

<img src="./img/ctrlelecLab/TowardMotorControl/ADC1main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC1Seq0.png" width="400">

In a same way a second block is used for lower priorities measurements, such as $V_{BUS}$ voltage or potentiometer. 

<img src="./img/ctrlelecLab/TowardMotorControl/ADC2main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC2Seq0.png" width="400">

### Encoder 

The quadrature encoder peripheral block provide position which can be reseted  with using encoder index. The block configuration is the following: 

<img src="./img/ctrlelecLab/TowardMotorControl/QEI_main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Pos.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Speed.png" width="400">

### 
