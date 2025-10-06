

# Getting Started

## Table of contents

1. [Motor specifications](#motor)
3. [Hardware configuration ]("config")

## Motor specifications <a name="motor"></a>

<img src="./img/supportedBoards/hudson_03.jpg" width="400">



The proposed motor for this experimentation is a Permanent Magnet Synchronous Motor (PMSM)

[Teknic-2310P motor](https://www.digikey.fr/fr/products/detail/texas-instruments/LVSERVOMTR/5005342). The motor parameters are :

| Parameter         | Value                 |
| ----------------- | --------------------- |
| Max voltage       | V = 24V               |
| Max current       | I = 4A                |
| Pole pairs number | p=4                   |
| Stator resistance | R=0.6 Ohm             |
| Stator inductance | L= 0.35mH             |
| Flux constant     | Phif = 6.6mWb         |
| Inertia           | J =1.10^-5 kg.m^2     |
| Fluid friction    | f = 1.10^-5 N.m.s/rad |

The motor parameters have been identified on-line using the procedure described on the video : 

["All In One" motor Parameters Identification and control embedded in a dsPIC DSCs](https://www.youtube.com/watch?v=YwpB8wvrOGs)

Further details can be found on the identification procedure can be found in the article available [here](https://www.sciencedirect.com/science/article/abs/pii/S0967066114000458):

- R. Delpoux, M. Bodson, T. Floquet, Parameter estimation of permanent magnet stepper motors without mechanical sensors, Control Engineering Practice, Volume 26, 2014, Pages 178-187.

The motor is equipped with an incremental encoder. The encoder has 1000 counts/rev.

## Hardware configuration <a name="config"></a>

The pinout of the [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a) with the [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A) is described in from datasheets. The table below provide important pinout informations:

| [MCS MCLV-48V-300W Development Board](https://www.microchip.com/en-us/development-tool/ev18h47a) | [dsPIC33AK128MC106](https://www.microchip.com/en-us/development-tool/EV68M17A) |
| :----------------------------------------------------------: | :----------------------------------------------------------: |
|                             LED1                             |                              D5                              |
|                             LED2                             |                              C9                              |
|                             LED3                             |                              C0                              |
|                                                              |                                                              |
|                             SW1                              |                              D9                              |
|                             SW2                              |                             D10                              |
|                                                              |                                                              |
|                           UART\_Rx                           |                             C11                              |
|                           UART\_Tx                           |                             C10                              |
|                                                              |                                                              |
|                         PWM1 \(H/L\)                         |                           D2 - D3                            |
|                         PWM2 \(H/L\)                         |                           D0 - D1                            |
|                         PWM3 \(H/L\)                         |                           C3 - C4                            |
|                                                              |                                                              |
|                         HALLA / QEIA                         |                              C6                              |
|                         HALLB / QEIB                         |                              C7                              |
|                       HALLC / QEIINDX                        |                              C8                              |
|                                                              |                                                              |
|                             Pot                              |                             AN10                             |
|                              Ia                              |                             AN0                              |
|                              Ib                              |                             AN1                              |
|                            V_BUS                             |                             AN6                              |

## [Back to lab Introduction](02_basicVectorControl_labIntro)

