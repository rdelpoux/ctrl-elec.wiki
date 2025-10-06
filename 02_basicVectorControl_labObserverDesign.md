# Observer design from data log

The aim of this page is to propose a tutorial to implement load observers and reject the disturbance in the control. The content of this tutorial is the following

- [Data log from experimental data](#DataLog)

- [Run Data from data log](#RunData)

- [Develop observer off-line](#OfflineObserver)

- [Validate Observer Experimentally](Expe)

- [Compensate the observed load torque in the control](ExpeControl)

## Data log from experimental data <a name="DataLog"></a>

To generate a data log, an experimental file which spin the motor is used. Download the Simulink file [MCU_ExternalModeDataLog_dsPIC33AK128MC106.slx](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/ObserverDesign/MCU_ExternalModeDataLog_dsPIC33AK128MC106.slx) with the mfile [MCU_initVectorControlParameters.m](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/ObserverDesign/MCU_initVectorControlParameters.m)

![](./img/ctrlelecLab/Embedded/Sliding/DataLog.png)

To run the model using external mode use the Monitor and tune Menu

![](./img/ctrlelecLab/Embedded/Sliding/ExternalMode.png)

- The best way is to use Step by Step Commands, which allow to run the model several times, process to the four steps 

  - Build for Monitoring
  - Deploy
  - Connect
  - Start

-  Open the Data Inspector and play a load with your fingers. 

  <img src="./img/ctrlelecLab/Embedded/Sliding/SimulationDataInspector.png" style="zoom: 67%;" />
- Export the data and save to a file 

  ![](./img/ctrlelecLab/Embedded/Sliding/ExportData.png)

## Run Data from data log<a name="RunData"></a>

- A MAT-file can be downloaded on-line :  [dataLog.mat](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/ObserverDesign/dataLog.mat)

- Data can now be simulated from Simulink. For this purpose

  - Open a new Simulink model and set the settings as

    ![](./img/ctrlelecLab/Embedded/Sliding/Settings.png)

  - Add inputs with the same label as in the data inspector and set data type as single the correct Port dimensions (vdq : 2; idq : 2; omega : 1)

    ![](./img/ctrlelecLab/Embedded/Sliding/Inputs.png)

  - Link the inputs to the exported data from experiment

    - Select one input and click on Connect Inputs

      ![](./img/ctrlelecLab/Embedded/Sliding/Connect.png)

    - In the Root Inport Mapper window choose From MAT-File and browse the exported data. The following result should be obtained.

      ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Embedded/Sliding/RootInport.png)

    - Click on Check Map Readiness and Apply to model :

      ![](./img/ctrlelecLab/Embedded/Sliding/Readiness.png)

    - If data are validated, it should look as : 

      ![](./img/ctrlelecLab/Embedded/Sliding/ValidData.png)

    - Simulation is ready, the model can be run

      ![](./img/ctrlelecLab/Embedded/Sliding/Simulation.png)

    ## Develop observer off-line <a name="OfflineObserver"></a>

    Develop you observer in simulation

    ![](./img/ctrlelecLab/Embedded/Sliding/ObserverDesign.png)

    ## Validate Observer Experimentally  <a name="Expe"></a>

    Once the observer is validated, right-click on the observer subsystem and convert as **Referenced Subsystem...**

    ![](./img/ctrlelecLab/Embedded/Sliding/ReferenceSubsystem.png)

    On the Simulink model used for the experimentation, create a Reference Subsystem as follow

    ![](./img/ctrlelecLab/Embedded/Sliding/ExpeReferenceSubsystem.png)


Build the file using external mode. The results should looks like : 

![](./img/ctrlelecLab/Embedded/Sliding/ObserverInspector.png)

## Compensate the observed load torque in the control<a name="ExpeControl"></a>

Inject the observed torque in the control law
