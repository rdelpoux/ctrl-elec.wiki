# Embedded model

For a successful experimental velocity vector control, the control strategy needs to be initially applied in simulation. A simulation of the motor and its control is proposed in this section. The simulation permits to develop the embedded Simulink file.

- [Open Loop solution](#openloop)
- [Simulation](#simu)
- [Closed Loop solution](#closedloop)



## Open a template Model

- Start Simulink. 

- In the Simulink Start Page, create a model from the template: MCLV 48V 300W - dsPIC33AK128MV106 DIM

  ![](./img/ctrlelecLab/Embedded/template.png)

- A Simulink model opens:

  ![](./img/ctrlelecLab/Embedded/ModelFromTemplate.png)

  - This model requires some configurations to be adapted to the motor parameters. Double click on the Board Subsystem and configure following parameters:

    - Set Board Variants as **Internal Op-amp**. It allows the use of micro-controller internal operational amplifier for ADC measurements

    - Set motor pole pairs to **4**

    - Set Optical Encoder resolution per Mechanical Rotation to **4000**

    - Set Optical encoder reset to **on index signal** and keep the offset equal to **0**, since the motor has an encoder with index signal. 

    - Save the model. 

    - At the end the block should look like:

      <img src="./img/ctrlelecLab/Embedded/BoardConfig.png" style="zoom:75%;" />

    - Do not hesitate to click on the gray arrow in the left bottom corner of the block to open the template and feel free to explore the Simulink model. 

  ![](./img/ctrlelecLab/Embedded/TemplateMod.png)

## Open loop control<a name="openloop"></a>

- On the model, you may add the LED blink blocks realized previously to ensure that the microcontroller is working correctly
- Add also the UART Tx-Matlab Block to visualize the signals using the Serial Link. ![](./img/ctrlelecLab/Embedded/OpenLoop.png)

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



- To visualize the signals with **picgui**, download the [**DataVisu.m**](https://raw.githubusercontent.com/rdelpoux/ctrl-elec/refs/heads/main/MCU/ctrlelecLab/DataVisu.m) script, and write **DataVisu** in the main window as follows. This will allow you to visualize the different signals properly.

![](./img/ctrlelecLab/Embedded/PuiguiOL.png)

- You should visualize the following plot:

![](./img/ctrlelecLab/Embedded/plotol.png)

## Simulation<a name="simu"></a>

- Open the simulation file [**MCU_vectorControl_Simulation.slx**](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/MCU_vectorControl_Simulation.slx) and the script [**MCU_initVectorControlParameters.m**](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/MCU_initVectorControlParameters.m)

![](./img/ctrlelecLab/Simulation/simulinkSimulation.png)

To run this Simulink model, first run the mfile and then run the simulink file. Explore the simulation file and the different modes.

## Closed loop control<a name="closedloop"></a>

### Embedded control<a name="embedded"></a>

- Migrate the controller from simulation to the motor program step by step. 

  - Try first the Park transformation 

  ![](./img/ctrlelecLab/Embedded/ParkClosedLoop.png)

  - Then go for speed control

  
