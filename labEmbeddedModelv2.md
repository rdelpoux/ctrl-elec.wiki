# Embedded model

For a successful experimental velocity vector control, the control strategy needs to be initially applied in simulation. A simulation of the motor and it's control is proposed in the section. The simulation permits to develop the embedded Simulink file.

- [Simulation](#simu)
- [Open Loop solution](#openloop)
- [Closed Loop solution](#closedloop)

## Simulation<a name="simu"></a>

- Download and open the simulation file [**MCU_vectorControl_Simulation.slx**](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/MCU_vectorControl_Simulation.slx) and the script [**MCU_initVectorControlParameters.m**](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/MCU_initVectorControlParameters.m)

![](./img/ctrlelecLab/Simulation/simulinkSimulation.png)

To run this simulink model, first run the mfile and then run the simulink file. Explore the simulation file and the different modes.

## Open a template Model

- Start Simulink. 

- In the Simulink Start Page, create a model from the template : MCLV 48V 300W - dsPIC33AK128MV106 DIM

  ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Embedded/template.png)

- A Simulink model opens :

  ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Embedded/ModelFromTemplate.png)

  - This model requires some configurations to be adapted to the motor parameters. Double click on the Board Subsystem and configure following parameters : 

    - Set Board Variants as **Internal Op-amp**. It allows the use on micro-controller internal operational amplifier for ADC measurements

    - Set motor pole pairs to **4**

    - Set Optical Encoder resolution per Mechanical Rotation to **4000**

    - Set Optical encoder reset to **on index signal** and keep the offset equal to **0**, since the motor has an encoder with index signal. 

    - Save the model. 

    - A the end the block should looks like : 

      <img src="/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Embedded/BoardConfig.png" style="zoom:75%;" />

    - To not hesitate to click on the gray arrow in the left bottom conner of the block to open the template and feel free to explore the Simulink model. 

  ![](/home/rdelpoux/Documents/Travail/Recherche/Moteurs/ctrl-elec/github/ctrl-elec.wiki/img/ctrlelecLab/Embedded/TemplateMod.png)

## Open loop control<a name="openloop"></a>

- On the model, you may add the LED blink blocks realized previously to ensure that the microcontroller is working correctly
- Add also the UART Tx-Matlab Block To visualize the signals using tue Serial Link. ![](./img/ctrlelecLab/Embedded/OpenLoop.png)

- On the PWM input of the template, add three sinusoidal functions

$$
\rho_a = 0.05\sin(10\times 2\pi t) + 0.5
$$

$$
\rho_b = 0.05\sin(10\times 2\pi t-2\pi/3) + 0.5
$$

$$
\rho_c = 0.05\sin(10\times 2\pi t+2\pi/3) + 0.5
$$



- To visualize the signals with **picgui**, download the [**DataVisu.m**]() script, and write **DataVisu** in the main window as follows. This will allow you the visualize the different signals properly.

![](./img/ctrlelecLab/Embedded/PuiguiOL.png)

- You should visualize the following plot:

![](./img/ctrlelecLab/Embedded/plotol.png)

## Closed loop control<a name="closedloop"></a>

### Embedded control<a name="embedded"></a>

- Migrate the controller from simulation to the motor program step by step. 

  - Try first the park transformation 

  ![](./img/ctrlelecLab/Embedded/ParkClosedLoop.png)

  - Then go for speed control

  
