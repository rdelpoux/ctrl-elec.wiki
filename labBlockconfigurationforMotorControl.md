# Block configuration for Motor Control

- [Install Device Block for Simulink toolbox](toolbox)
- [System Configuration](#config)
- [Blink a LED](#led)
- [Read Potentiometer on UART](#pot)
- [Motor interface](#motor)

## Install Device Block for Simulink toolbox <a name="toolbox"></a>

- # PC Configuration

  - Add the DFP pack to MPLABX

    - Open MPLAB X IDE

     ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/general/mplab-xide.png)

    - Download the [DFP packs here](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/DFP/Microchip.dsPIC33AK-MC_DFP-1.1.76.atpack)
    - Open the Packs window in **Tools>Packs**
    - Click on install **Install or Uninstall Packs>Install Pack From Local Source** 

    ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Congif/LocalSource.png)

    

- Install Mplab Device Block for Simulink toolbox

  - Start Matlab

  ![](./img/general/Matlab_Logo.png)

  - Download the toolbox [**Mplab Device Block for Simulink**](https://github.com/LubinKerhuel/MPLAB-Device-Blocks-for-Simulink/raw/refs/heads/master/MCHP_Install_Blockset_3_59_2024_12_20_1420.mltbx)
  - Run  the toolbox **MCHP_Install_Blockset_3_*.mltbx**

- You may start to play with the toolboxe!

## System Configuration <a name="config"></a>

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

## Blink a LED<a name="led"></a>

- Debug LED : to verify the configuration let's blink 3 LED at different sampling frequencies. The LED are linked to outputs PINs D5 C9 and C0.

<img src="./img/ctrlelecLab/TowardMotorControl/DBG_LED.PNG">

## Read Potentiometer on UART<a name="pot"></a>

The objective of this section is to read the potentiometer value and read it on matlab using a serial link.

- ADC configuration

  - Add an ADC block on the model

  ![](./img/ctrlelecLab/ADC/blockINIT.png)

  - In the main menu configure the ADC1 channel only, with priority $5$

  ![](./img/ctrlelecLab/ADC/ADCmain.png)

  - In the Seq 0 tab : 

    - Select as trigger starting seq : **at end of previous time step** 
    - Select the correct ADC channel for the potentiometer : **AN10**

    ![](./img/ctrlelecLab/ADC/ADCSeq0.png)

  - In the other sequences **Seq 1 to 5** select **not Used** in the **AD1** menu 

  ![](./img/ctrlelecLab/ADC/ADCSeq1.png)

  - The block should look like this:

  ![](./img/ctrlelecLab/ADC/BlockFinal.png)

- Configure the UART 

  - Add a **UART configuration** block

  ![](./img/ctrlelecLab/ADC/UARTConfig.png)

  - In the Main menu of the UART configuration

    - Select a baudrate of 460800 baud/s
    - Select Rx Pin to: **C11**
    - Select Tx Pin to: **C10** 

    ![](./img/ctrlelecLab/ADC/UARTMAIN.png)

  - Add a **UART Tx-Matlab**

    - Select only one channel
    - Set the sampling time to $5e-5$

    ![](./img/ctrlelecLab/ADC/UARTtx.png)

  - The block should look like this

  ![](./img/ctrlelecLab/ADC/UARTTXfinal.png)

- Add a rate transition between the two blocks and link the blocks.

- The final schematics should be as follow

![](./img/ctrlelecLab/ADC/ADCScheme.png)

- Compile the code with **ctrl+b**
- In the microchip banner open the PICGUI app

![](./img/ctrlelecLab/ADC/Banner.png)

- In the PICGUI window configure

  - The COM port to **COM4**
  - The Baudrate to **460800**
  - Click on **Connexion**

  ![](./img/ctrlelecLab/ADC/picgui.png)

  - Click on **Start**, it should open a Matlab plot 

  ![](./img/ctrlelecLab/ADC/Plot.png)

## Motor interface<a name="motor"></a>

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

**Open loop control**

- On the PWM input add three sinusoidal functions

$$
\rho_a = 0.05\sin(10\times 2\pi t) + 0.5
$$

$$
\rho_b = 0.05\sin(10\times 2\pi t-2\pi/3) + 0.5
$$

$$
\rho_c = 0.05\sin(10\times 2\pi t+2\pi/3) + 0.5
$$

### ADC

**Currents measurements:**

The shunt resistances on the inverter are placed on the lower legs and the values are  **0.003 Ohms**. For the control, it is necessary the measure the current of two phases only, for instance $i_a$ and $i_b$. 

The voltage measured across the shunt resistor is amplified with the following Op-Amp schematics :

![](./img/ctrlelecLab/TowardMotorControl/AmpliCurrents.png)

which leads to a gain: 

$G_{ADC} = \frac{4.99\times10^3}{2\times100} = 24.95$

so, the current that can be measured for a voltage range in $[0 \quad 3.3]$ V, ranges in $[-22.04 \quad 22.04]$ A. On the simulink file, one ADC blocks configured the $i_a$ and $i_b$ measurement, synchronized with the PWM. The end of the conversion trig the time step. The configuration is shown below:

<img src="./img/ctrlelecLab/TowardMotorControl/ADC1main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC1Seq0.png" width="400">

In a same way a second block is used for lower priority measurements, such as $V_{BUS}$ voltage or potentiometer. 

<img src="./img/ctrlelecLab/TowardMotorControl/ADC2main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/ADC2Seq0.png" width="400">

### Encoder 

The quadrature encoder peripheral block provide position which can be reseted  with using encoder index. The block configuration is the following: 

<img src="./img/ctrlelecLab/TowardMotorControl/QEI_main.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Pos.png" width="400"><img src="./img/ctrlelecLab/TowardMotorControl/QEI_Speed.png" width="400">

