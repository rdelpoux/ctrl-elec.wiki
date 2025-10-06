[<img src="./img/logo.png"/>](https://www.ctrl-elec.fr/)

# ctrl+elec Lab

1. [Presentation Slides](#slides)
2. [Objectives](#Objectives)
3. [Content](#content)

## Presentation Slides<a name="slides"></a>

[Click here do Download the Slides](00_TutorialSlides.pdf)



[![](./img/ctrlelecLab/Slides.png)](00_TutorialSlides.pdf)

[Click here to Download Matlab/Simulink files](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/v20251007.zip)

[![](./img/MatlabSimulinkIcon.png)](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/v20251007.zip)



## Objectives <a name="Objectives"></a>

This section provides a Lab to understand the keys for Rapid Control Prototyping of synchronous motor. Originally intended to 5th year students in the [electrical engineering department](http://ge.insa-lyon.fr/) of [INSA Lyon](http://www.insa-lyon.fr/) for the [CCSA](http://ge-option5a.insa-lyon.fr/content/ccsa-commande-de-convertisseurs-et-de-systemes-dactionnement) option, the objective of these pages is to propose an initiation to the programming environment toolbox [MPLAB Device Blocks for Simulink](https://www.mathworks.com/matlabcentral/fileexchange/71892). It allows targeting Microchip Microcontrollers directly from the Matlab-Simulink environment. 

Developing embedded code for microcontrollers requires skills that are out of scope of the curriculum of control system engineers which is typically limited to high level tools like Matlab/Simulink and Rapid Control Prototyping tools like dSPACE or Speedgoat. This task is often left to embedded system engineers who are specialists of hardware architecture but have little knowledge in control theory. It is clear that there is a lack of engineers able to deal with the full process from control design to hardware implementation. 

This observation is also confirmed by the increasing desire of students in control system courses to learn how to implement algorithms directly on dedicated hardware. Based on this assessment, it has been decided to propose a simple and fast methodology for RCP based on the interface of a microcontroller directly with Matlab/Simulink by taking advantage of the graphical interface provided by the Microchip Technology MPLAB device blocks for Simulink. 

The objective is not to hide and make totally transparent the code generation but on the contrary to make it accessible in order to tackle the problems that arise from this implementation. In addition to the teaching benefit, the second objective is to fill the gap between convenient but expensive RCP platforms and complex but cheaper microcontroller tools. The developed methodology will speed up the implementation of advanced control algorithms on real hardware by removing the phase of coding on the target :

<img src="./img/ctrlelecLab/design_process.png" width="500">



This work is realized in collaboration between [ctrl+elec](http://www.ctrl-elec.fr/en/ctrl-elec/) and Microchip engineers developing [MPLAB Device Blocks for Simulink](https://github.com/LubinKerhuel/MPLAB-Device-Blocks-for-Simulink.git).



Here, the goal is to guide users step by step towards the experimental implementation of a vector control law in rapid prototyping on Microchip [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a) using [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A) DSC and the [Teknic-2310P motor](https://www.digikey.fr/fr/products/detail/texas-instruments/LVSERVOMTR/5005342).

- [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A)

  ![](./img/supportedBoards/240711-mc16-photo-ev68m17a-front-transparent.png)

- [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a)

  ![](./img/supportedBoards/220920-mc16-photo-ev18h47a-angle-transparent.png)

  - The connections and use of the board for the various examples is given here: [MCLV_48V_300W_demoBoard.md](./../supportedBoard/MCLV_48V_300W_demoBoard.md)
  
- [Teknic-2310P motor](https://www.digikey.fr/fr/products/detail/texas-instruments/LVSERVOMTR/5005342)

<img src="./img/supportedBoards/hudson_03.jpg" />

## Content <a name="content"></a>

Here are described the steps to apply vector control solution proposed on the website [ctrl-elec.fr](https://ctrl-elec.fr/motor_control_university.html).

### [Hardware Specification](02_basicVectorControl_labHardwareSpecifications)

It describes the hardware and software requirement for this control strategy. The motor and its parameters are prposed.

### [Block Configuration for Motor Control](02_basicVectorControl_labBlockConfigurationForMotorControl)

The Simulink model configuration is detailed in this page. The different inputs/outputs blocs used for motor control are detailled.

### [Embedded Motor Control](02_basicVectorControl_labEmbeddedModel)

For a successful experimental velocity vector control, the control strategy needs to be initially applied in simulation. A simulation of the motor and it's control is proposed in the section. The simulation permits to develop the embedded Simulink file.

### [Motor Speed Observer Design](02_basicVectorControl_labObserverDesign)

This page describes the steps for designing an observer using MATLAB/Simulink's External Mode, by using experimental datasets replayed offline in a Simulink model, before validating it experimentally.
