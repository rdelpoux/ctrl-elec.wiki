![](./img/logo.png)

# Supported Boards

1. [Introduction](#introduction)
2. [SUGGESTED DEMONSTRATION REQUIREMENTS](#suggested)
   1. [MATLAB Model Required for the Demonstration](#matlab)
   2. [Software Tools Used for Testing the MATLAB/Simulink Model](#software)
   3. [Motor used](#motor )
   4. [DSC](#dsc)
   5. [Demonstration board](#demonstration)

## 1. Introduction  <a name="introduction"></a>

This document describes the software and hardware required to use the proposed examples in the repository. 

In this repository, all Simulink example files are named in the same way as:

```matlab
MCU_example_DSC_demoBoard.slx
```

where

- **example** describes the control algorithm developed in the example:
  - [vectorControl](./vectorControl/README.md)
  - [fieldWeakening](./fieldWeakening/README.md)
  - [regionalPolePlacementLMI](./LMIsolver/README.md)
  - ...
- **DSC** describes the DSC used for the demonstration. The examples in this repository use alternatively
  - [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A)
  - [dsPIC33CK256MP508](https://www.microchip.com/en-us/development-tool/ev62p66a)
  - [ATSAME54P20A](https://www.microchip.com/en-us/development-tool/MA320207)
- **demoBoard** describes the demonstration board used for the example. Three boards are used in the repository: 
  - [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a)
  - [DSPIC33CK LOW VOLTAGE MOTOR CONTROL (LVMC) DEVELOPMENT BOARD](https://www.microchip.com/en-us/development-tool/DM330031)
  - [DSPICDEM™ MCLV-2 DEVELOPMENT BOARD ](https://www.microchip.com/en-us/development-tool/dm330021-2)

## 2. SUGGESTED DEMONSTRATION REQUIREMENTS<a name="suggested"></a>

### 2.1 MATLAB Model Required for the Demonstration<a name="matlab"></a>

- MATLAB model can be cloned or downloaded as a zip file from the GitHub repository ([link](https://github.com/rdelpoux/ctrl-elec/tree/main/MCU/vectorControl)).

### 2.2 Software Tools Used for Testing the MATLAB/Simulink Model<a name="software"></a>

- [MPLAB X IDE and IPE](https://www.microchip.com/en-us/tools-resources/develop/mplab-x-ide) and [XC16 compiler](https://www.microchip.com/en-us/tools-resources/develop/mplab-xc-compilers)

[<img src="./img/general/mplab-xide.png" />](https://www.microchip.com/en-us/tools-resources/develop/mplab-x-ide) [<img src="./img/general/xc-compiler.png"/>](https://www.microchip.com/en-us/tools-resources/develop/mplab-xc-compilers)



- [MATLAB](https://fr.mathworks.com/) and [MPLAB Device Blocks for Simulink](https://fr.mathworks.com/matlabcentral/fileexchange/71892-mplab-device-blocks-for-simulink-dspic-pic32-and-sam-mcu)

[<img src="./img/general/Matlab_Logo.png"/>](https://fr.mathworks.com/)[<img src="./img/general/mplab-deviceblocksforsimulink-whitebackground.png"/>](https://fr.mathworks.com/matlabcentral/fileexchange/71892-mplab-device-blocks-for-simulink-dspic-pic32-and-sam-mcu)

- Required MATLAB add-on packages
  - Simulink (v10.7)
  - Simulink Coder (v9.8)
  - MATLAB Coder (v5.5)
  - Embedded Coder (v7.9)
  - Fixed-Point Designer (v7.6)

> **_NOTE:_**
> The software used for testing the model during release is listed above. It is recommended to use the version listed above or later versions for building the model.

### 2.3 Motor used<a name="motor"></a> 

The proposed examples can be used with different motors, including

- [Teknic-2310P motor](https://www.digikey.fr/fr/products/detail/texas-instruments/LVSERVOMTR/5005342)

<img src="./img/supportedBoards/hudson_03.jpg" />

- [Hurst Long - AC300022 - with encoder](https://fr.farnell.com/en-FR/microchip/ac300022/bldc-motor-3-phase-w-encoder/dp/1688718)

<img src="./img/supportedBoards/Hurst.jpg" />

Note that the Hurst Long does not provide an encoder index and requires an algorithm for initialization of the encoder. 

## 2.4 DSC<a name="dsc"></a>

- The examples in this repository use alternatively

  - [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A)

    ![](./img/supportedBoards/240711-mc16-photo-ev68m17a-front-transparent.png)

  - [dsPIC33CK256MP508](https://www.microchip.com/en-us/development-tool/ev62p66a)

    ![](./img/supportedBoards/221109-mc16-photo-ev62p66a-front-transparent.png)

  - [ATSAME54P20A](https://www.microchip.com/en-us/development-tool/MA320207)
  
    ![](./img/supportedBoards/2789-181016-mcu32-ma320207.png)

## 2.5 Demonstration board<a name="demonstration"></a>

- [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a)

  ![](./img/supportedBoards/220920-mc16-photo-ev18h47a-angle-transparent.png)

  - The connections and use of the board for the various examples are given here: [MCLV_48V_300W_demoBoard.md](01_supportedBoard_MCLV_48V_300W_demoBoard)

- [DSPIC33CK LOW VOLTAGE MOTOR CONTROL (LVMC) DEVELOPMENT BOARD](https://www.microchip.com/en-us/development-tool/DM330031)

  ![](./img/supportedBoards/3182-dm330031.jpg)

  - The connections and use of the board for the various examples are given here: [LVMC_demoBoard.md](01_supportedBoard_LVMC_demoBoard)

- [DSPICDEM™ MCLV-2 DEVELOPMENT BOARD ](https://www.microchip.com/en-us/development-tool/dm330021-2)

  ![](./img/supportedBoards/F7989578-01.png)

  - The connections and use of the board for the various examples are given here: [MCLV2_demoBoard.md](01_supportedBoard_MCLV2_demoBoard)

