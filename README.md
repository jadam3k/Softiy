# SOFTIY Industrial Gateway

I’m studying industrial automation, and right now we’re covering communication modules and control systems in class. That got me thinking, “Why not build one myself?” What’s the worst that could happen?.... I burn down half the house because 12 V somehow makes it from the CAN bus to the MCU?

SOFTIY is an industrial gateway board I designed to connect industrial devices that use CAN FD or RS-485 to a computer over Ethernet or Wi-Fi.

Say I have a temperature sensor in a control cabinet and it only talks over RS-485. I want to be able to check the temperature from my laptop and see what happened overnight. The idea is for SOFTIY to read the sensor, translate the readings into a format my laptop understands and save a copy on the microSD card with the date and time.

For now the firmware sends a random number to both the ESP32 and the RS-485 port once a second so I can compare what comes out on each side. Reading sensors, logging data and sending it over the network are still on my list. :0

![SOFTIY Industrial Gateway PCB](media/studio/04-SOFTIY-PCB.png)

## PCB layers

| L1 · F.Cu | L2 · In1.Cu |
| --- | --- |
| ![Front copper](media/SoftiyPCB-F_Cu.svg) | ![Inner ground plane](media/SoftiyPCB-In1_Cu.svg) |
| **L3 · In2.Cu** | **L4 · B.Cu** |
| ![Inner routing](media/SoftiyPCB-In2_Cu.svg) | ![Back copper](media/SoftiyPCB-B_Cu.svg) |

## Schematic

![Complete SOFTIY Industrial Gateway schematic](media/SoftiyPCB-schematic.svg)

## How it works

The DC input feeds a 5 V converter followed by a 3.3 V converter. The STM32H753 connects to a TCAN1042 CAN FD transceiver, an isolated ADM2582E RS-485 transceiver and a LAN8742A Ethernet PHY. An ESP32-S3 module provides Wi-Fi. The PCF8523 keeps time on backup power, and the microSD socket provides removable storage for timestamped records.

## Firmware

Every second the [STM32](firmware/SoftiySTM/SoftiySTM.ino) sends the same random number from 0 to 100 to the [ESP32-S3](firmware/SoftiyESP/SoftiyESP.ino) and the RS-485 port. The ESP32 prints it in the Serial Monitor at 115200 baud. The RS-485 output runs at 9600 baud.

The sketches use the Arduino board packages **STM32 MCU based boards** (Generic H753ZITx) and **esp32 by Espressif Systems** (ESP32S3 Dev Module). No extra libraries are needed.

## A few thoughts at the end

SOFTIY was a pretty tough little project, but I really enjoyed it. Looking back at the first few tracks I routed and then at the finished layout, I can see how much better I’ve gotten at routing. That’s probably the part I’m happiest with.

Feel free to change either sketch whenever you like.

Thanks for following along!

## Correction

I used AI to create the enclosure. I lied about how I made it. My original README made it sound like I just needed help finding my way around Fusion. I should have been honest about that from the start and I'm sorry.

I've removed the enclosure from this submission and taken its 4.2 hours out of the journal. Please exclude those hours from my review.

I also used AI to check datasheets, help with the schematic and PCB layout, write the test sketches and prepare the renders and documentation.


For the schematic, I used AI to check the MCU pinout and datasheets and help me find suitable components for some of the main circuits. For the PCB layout, I asked about Ethernet differential pairs, track widths, power routing and component placement. I did the initial placement and routing myself.

I wrote my journal in Polish and used AI to translate it into English and help with the README. AI also helped prepare the renders, but I didn't log any separate hours for rendering.
