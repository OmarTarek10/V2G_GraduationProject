# Vehicle-to-grid communication stack

Lets an electric car and its charger talk to each other. It follows the ISO 15118 standard for smart charging and the AUTOSAR architecture used in cars, and runs on two STM32F439 microcontrollers.

Graduation project at Ain Shams University, 2024, by a team of 15, mentored by Siemens EDA.

**Videos:** [English](https://lnkd.in/dQJ9ea7Q), [Arabic](https://lnkd.in/diuEYhEw)

## What is in here

| Folder | Role |
| --- | --- |
| `vehicle/` | The car's side, called EVCC in the standard |
| `charger/` | The charging station's side, called SECC |

Both are STM32CubeIDE projects with the same layers, in each `Core/` folder:

| Layer | Modules |
| --- | --- |
| Application | Software components for the charging states and services, connected through the RTE |
| Charging messages | `ChrgM`, and an EXI encoder and decoder for ISO 15118 messages |
| Routing | `PduR`, `Com`, `BswM` |
| Transport | `SoAd` (socket adaptor), `TcpIp` |
| Network | `EthIf`, `WEth`, `CanIf` |
| Security | `Csm`, `CryIf`, `KeyM`, `IpSec` |

The project also has a sniffer that shows and analyses every packet. It is not in this repository.

## My part

I was the team leader. I worked on:

- **TCP**, based on the AUTOSAR TcpIp specification R23-11 and RFC 793
- **SoAd**, the socket adaptor, based on the AUTOSAR R23-11 specification
- **Integration** of the stack's layers and of most of the system's controllers

The other modules were written by my teammates. File headers name the author where they are known.

## Open it

Import `vehicle` or `charger` into STM32CubeIDE as an existing project.

## Third-party code

`Drivers/` holds STMicroelectronics' HAL and Arm's CMSIS. `Core/library/` holds Mbed TLS. Each keeps its own licence.
