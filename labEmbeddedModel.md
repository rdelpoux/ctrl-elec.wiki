# Embedded model

For a successful experimental velocity vector control, the control strategy needs to be initially applied in simulation. A simulation of the motor and it's control is proposed in the section. The simulation permits to develop the embedded Simulink file.

- [Open Loop solution](#openloop)
- [Closed Loop solution](#closedloop)
  - [Simulation](#simu)
  - [Embedded control](#embedded)

[**Download the zip file with the template** here](https://github.com/rdelpoux/ctrl-elec/raw/refs/heads/main/MCU/ctrlelecLab/ctrlelecLab.zip)

## Open loop control<a name="openloop"></a>

- Open the model **MCU_openloop_dsPIC33AK128MC106_MCLV_48V_300W_2022a.slx**

![](./img/ctrlelecLab/Embedded/OpenLoop.png)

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



- Visualize the signal with **picgui**, add the **DataVisu.m** script in in the main window:

![](./img/ctrlelecLab/Embedded/PuiguiOL.png)

- You should visualize the following plot:

![](./img/ctrlelecLab/Embedded/plotol.png)

## Closed loop control<a name="closedloop"></a>

### Simulation<a name="simu"></a>

- Open the simulation file **MCU_vectorControl_Simulation_2022a.slx** and the script **MCU_initVectorControlParameters.m**

![](./img/ctrlelecLab/Simulation/simulinkSimulation.png)

To run this file first run the mfile and then run the simulink file. 

### Embedded control<a name="embedded"></a>

- Migrate the controller from simulation to the motor program step by step. 

  - Try first the park transformation 

  ![](./img/ctrlelecLab/Embedded/ParkClosedLoop.png)

  - Then go for speed control

  
