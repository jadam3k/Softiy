## KiCad history

KiCad recorded [710 saves](https://github.com/jadam3k/Softiy/commits/kicad-history/) including 478 autosaves. I picked 19 that show how the schematic and board changed. Times are local to Poland (December 2026, UTC+1).

| Date and time | Save | What to look for |
| --- | --- | --- |
| 4 Dec 21:33 | [`9f2074b`](https://github.com/jadam3k/Softiy/commit/9f2074be5e14352d439a96939ccfdc0a2faae592) | Power input with the fuse, Schottky diode and LMR38020 converter. |
| 5 Dec 20:13 | [`eebd598`](https://github.com/jadam3k/Softiy/commit/eebd598c50f2b46b71e89b40ab3e391aca911a33) | The TPS62132 stage for the 3.3 V rail. |
| 5 Dec 20:18 | [`5229fb2`](https://github.com/jadam3k/Softiy/commit/5229fb2a07f350bed73f32fb0713038da7e2ba1d) | CAN FD interface with the TCAN1042 transceiver. |
| 6 Dec 13:34 | [`6446dd8`](https://github.com/jadam3k/Softiy/commit/6446dd8a123eef7e4ee81774ef67806bee71a38a) | Isolated RS-485 interface with the ADM2582E. |
| 6 Dec 13:47 | [`671d54b`](https://github.com/jadam3k/Softiy/commit/671d54b1154f60a5796023d427e5baee31c447dc) | PCF8523 real-time clock. |
| 6 Dec 14:00 | [`d8e7f2e`](https://github.com/jadam3k/Softiy/commit/d8e7f2e3b4cf335f1a8bc055896d45a985b32c74) | The microSD socket and its connections. |
| 6 Dec 14:06 | [`7f0b953`](https://github.com/jadam3k/Softiy/commit/7f0b95319fe588a341136462a44b3f25984d09e4) | ESP32-S3 module with the external antenna connector. |
| 8 Dec 14:25 | [`74cc7a6`](https://github.com/jadam3k/Softiy/commit/74cc7a684314d94629a7f1d402708f8f9fa0627b) | STM32H753 pin assignments, 8 MHz crystal and SWD header. |
| 8 Dec 15:10 | [`aedd5ce`](https://github.com/jadam3k/Softiy/commit/aedd5cebecdc135499227889f2cfbbc8084dc722) | Ethernet schematic with the LAN8742A PHY and RJ45 jack. |
| 8 Dec 20:00 | [`2ded422`](https://github.com/jadam3k/Softiy/commit/2ded4225ece81bd38d25d039219e1de0aedc4062) | All 129 footprints on the board before routing. |
| 8 Dec 21:47 | [`94e94bb`](https://github.com/jadam3k/Softiy/commit/94e94bb160be71b44b6fb6e75c3a72c666d9d805) | A different placement with the microSD socket rotated 90 degrees. |
| 9 Dec 12:38 | [`80aab3a`](https://github.com/jadam3k/Softiy/commit/80aab3aeda37d6a471bbb2ef3ac0c036a69664ae) | Port labels on the silkscreen and a GND pour. |
| 9 Dec 12:53 | [`59cfaab`](https://github.com/jadam3k/Softiy/commit/59cfaab1f19d966e20a79efb2c03c2fd17a02d54) | Routing in progress with 439 track segments and 42 vias. |
| 9 Dec 12:59 | [`625db52`](https://github.com/jadam3k/Softiy/commit/625db52edb9175eb377a60e463043943de271379) | First routing view in [entry 0.12](#012-the-rest-of-the-board). 707 track segments and 109 vias. |
| 9 Dec 13:37 | [`5097bfd`](https://github.com/jadam3k/Softiy/commit/5097bfd4dec332e2343a69144bdf9608708afbf7) | Second view in entry 0.12. 1,289 track segments and 256 vias. |
| 9 Dec 20:16 | [`ac775e5`](https://github.com/jadam3k/Softiy/commit/ac775e5e40a712ab70156398690198cc8eff7255) | Changes to the Ethernet TX and RX tracks. |
| 12 Dec 12:54 | [`3ca9e23`](https://github.com/jadam3k/Softiy/commit/3ca9e23d106f1eb8a0e0483dd4e6b28a95930897) | All 129 model references now point to STEP files. |
| 12 Dec 13:31 | [`306ebb9`](https://github.com/jadam3k/Softiy/commit/306ebb91cfab6ad3d2629d5ccdb98bd809423fe2) | Adjustments to 3D model offsets in the schematic library. |
| 15 Dec 16:52 | [`8658e9c`](https://github.com/jadam3k/Softiy/commit/8658e9ccebf8a3eccbb952d4c8f87dbb27373fad) | Final schematic save in the archive with changes to wire junction positions. |

## 0.1 Project Initialization

**DEVLOG | 01.12.2026**

Hey Hack Clubbers :D

I grabbed a piece of paper and started thinking about what I actually wanted to build. While sitting in one of my technical classes I came up with the idea of making an industrial gateway for interfaces like RS485, Ethernet and CAN. I'm studying automation at a technical high school so this seemed like a pretty good project for me :3

After looking around on LCSC I ended up with this list of chips for now:

- **WI-FI / BLUETOOTH:** ESP32-S3-WROOM-1U-N8
- **MAIN MCU:** STM32H753ZIT6
- **ETHERNET:** Classic LAN8742 :) old but gold
- **CAN:** TCAN1042HGVDRQ1 seems like a pretty good component for my project :)
- **RS485:** ADM2582EBRWZ-REEL7, a pretty common choice from what I've seen and what my teacher told me ;)

Of course everything will be powered by a standard industrial DC supply but I want it to work from 12V upwards just in case. The only power supply I have at home is a 12V one from AliExpress.

I'll probably also add an RTC with a backup battery and an SD card because I have some ideas for those. I haven't decided how many inputs and outputs I want yet (probably not that many bc I'm lazy).

I don't really feel like adding USB-C for programming so we're just gonna use UART and SWD like professionals (of course I'm not touching STM32Cube lol).

**TIME: 1.2H**

---

## 0.2 Power Supply

**DEVLOG | 01.12.2026**

Time to get started with the PCB. I'm obviously doing the schematic in KiCad because I can't afford Altium.

I thought it would be nice to have an input voltage range from 12V to 30+V so that's what we're doing. I started with the KF128-5.08-2P terminal block that I usually use in my projects (I don't really see the point of using those pluggable connectors).

I added a 2A fuse, a Schottky diode in series and an SMBJ40A TVS diode in parallel. I also added a big input capacitor to help keep the supply stable. For once I'm not trying to save space by removing every capacitor I can find lol.

Then I moved on to voltage regulation and went with the LMR38020SDDAR. I love buck converters. I used to use LDOs and they always burned out (those AMS1117s from Hack Club tutorials xd).

The first buck gets me down to 5V. Some components need 5V anyway so I decided to use that rail as the input for my 3.3V buck as well.

For the 3.3V rail I'm obviously using my beloved TPS62132RGTR. I actually went through the datasheet this time and checked which components I needed. I even added all the recommended capacitors :) Probably my first time using more than 3.

The power stage isn't the most exciting part but digging through datasheets and importing those absolutely terrible LCSC symbols took me around 1.5h :)

**TIME: 1.5H**

*Note: The schematic views in entries 0.2 to 0.9 are from the [current KiCad schematic](media/SoftiyPCB-schematic.pdf), exported on 15 December 2026.*

![5 V supply and input protection](media/screenshots%20for%20devlogs/POWER1.png)

![3.3 V supply](media/screenshots%20for%20devlogs/POWER2.png)

---

## 0.3 Ethernet

**DEVLOG | 04.12.2026**

Time for Ethernet. For a second I thought about going with 10Gbps and then remembered what I'm actually building lol.

I don't work with Ethernet PHYs very often so this took me a bit longer than expected. I went with the LAN8742AI-CZ-TR because it seemed like a good fit for the STM32 and there are plenty of examples using it.

I was also considering the W5500 but since the STM32H7 already has an Ethernet MAC I don't really see the point of using an external SPI Ethernet controller. With the LAN8742 I can use RMII directly and have more control over the networking stack without being limited by SPI.

For the RJ45 connector I went with the HR911105A with integrated magnetics. I also added a 25MHz crystal, 49.9R termination resistors and all the necessary capacitors.

Of course I couldn't forget about additional protection. I added a USBLC6-4SC6 for ESD protection, a ferrite bead to filter the analog power supply and a 2kV capacitor between the Ethernet shield and GND. We're doing INDUSTRIAL AUTOMATION after all :)

Finding the right components on LCSC took me quite a while. Especially when I had to find ones that were actually in stock lol.

I also spent way too much time moving symbols around in KiCad. I hate messy schematics so I wanted this one to look decent.

I'm pretty happy with how it looks now. Routing it will probably be less fun though xd.

**TIME: 2.5H**

![Ethernet Schematic](media/screenshots%20for%20devlogs/ETHERNET.png)

---

## 0.4 CAN FD

**DEVLOG | 05.12.2026**

I thought about adding 2 CAN ports but for now I'm sticking with one xd.

I went with the TCAN1042HGVDRQ1. It takes 5V on VCC and has a separate VIO pin so I could use 3.3V for the STM32 side. The actual wiring was pretty easy. TX and RX on one side and CANH and CANL on the other.

The funny part was figuring out how to tell KiCad that yes I want a 120R resistor there and no I don't want to solder it every time. Turns out KiCad literally has a DNP checkbox for that lol. If the gateway ends up in the middle of the bus I can just leave the resistor unpopulated.

**TIME: 30 minutes**

![CAN transceiver and optional 120R termination](media/screenshots%20for%20devlogs/CAN.png)

---

## 0.5 RS485

**DEVLOG | 06.12.2026**

Ok this one took a bit more thinking. I wanted the RS485 side to be isolated so I picked the ADM2582E. It already has an isolated power supply inside which saved me quite a bit of space.

My favourite part was looking at the schematic and seeing A B Y Z when I only wanted 2 wires lol. For half duplex Y goes together with A and Z goes with B. I also connected DE and /RE together so one STM32 pin can switch between sending and receiving.

The part I had to go back to was the ground labels. I had the same label on both sides of the bottom ferrite bead. So technically I added a component and then put a wire around it xd. You can see the different labels in the screenshot below.

**TIME: 40 minutes**

![RS485 schematic after separating the ground labels](media/screenshots%20for%20devlogs/RS485.png)

---

## 0.6 What Time Is It? (RTC)

**DEVLOG | 06.12.2026**

If I ever open a log from this thing I would quite like to know when something happened. Especially if the power went out halfway through it.

I added a PCF8523 with a 32.768kHz crystal and a battery holder. The I2C part was easy. Two pullups and we're basically done. Then I zoomed in on the battery symbol and had to check which contact was actually positive. Would be a bit embarrassing to get the whole STM32 working and lose a fight with a coin cell :3

**TIME: 15 minutes**

![PCF8523 and 32.768 kHz crystal](media/screenshots%20for%20devlogs/RTC.png)

![Revised battery holder connection](media/screenshots%20for%20devlogs/RTC-battery.png)

---

## 0.7 microSD

**DEVLOG | 06.12.2026**

Now I have a clock and absolutely nowhere to save anything. Great.

I picked the DM3AT-SF-PEJM5 socket and used all 4 data lines. The STM32 has SDMMC so I might as well use it. I added 10k pullups on CMD and the data lines and a 33R resistor in series with the clock.

I ended up naming the two sides of that resistor SD_CLK_MCU and SD_CLK. Giving both sides the same name would basically be the ferrite bead situation all over again lol.

**TIME: 1H**

![microSD socket with separate clock nets and ESD protection](media/screenshots%20for%20devlogs/microSD.png)

---

## 0.8 ESP32

**DEVLOG | 06.12.2026**

I went with the ESP32-S3 version with the little antenna connector. The whole thing is going inside a cabinet so I wanted the option to put the antenna somewhere else.

There are actually 2 UART connections here. One is for programming the ESP and the other one is for talking to the STM32. I used GPIO17 and GPIO18 for that one. I also added BOOT and RESET because I really don't feel like shorting pins with tweezers every time I want to upload something xd.

Here you can see the whole ESP32 section including the EN pin and both buttons.

**TIME: 30 minutes**

![ESP32 enable pullup and supply capacitors](media/screenshots%20for%20devlogs/ESP32.png)

---

## 0.9 The Big STM32

**DEVLOG | 08.12.2026**

I knew the STM32H753ZIT6 had 144 pins. Somehow that information only really reached my brain when I put the symbol on the schematic.

The annoying part was finding pins for everything at the same time. PC10 and PC11 for example are already busy with the SD card. I ended up using PD8 and PD9 for the ESP and PD5 and PD6 for RS485. PD4 controls the direction on the RS485 chip.

I also added the 8MHz crystal and the SWD header. At this point I was VERY happy I didn't decide to add another RS485 port.

![STM32 pinout, clock and power](media/screenshots%20for%20devlogs/STM32.png)

See that row of capacitors above the STM32? Here it is up close.

I really didn't like having a separate 3.3V and GND symbol for every single capacitor. I wanted them in rows like the ones next to the buck converter. Much easier to see if I missed one.

Of course on the actual PCB they have to go next to the supply pins. Sadly I can't just leave them in a nice little line in the corner of the board :(

**TIME: 1H**

![Decoupling capacitors grouped by supply](media/screenshots%20for%20devlogs/decoupling.png)

---

## 0.10 PCB Layout

**DEVLOG | 08.12.2026 - 09.12.2026**

Finally the part I was looking forward to :)

I started with the connectors because I need to actually get a screwdriver in there later. The STM32 went roughly in the middle and I put the little capacitors around it. Moving the MCU by itself is very easy. Moving the MCU after placing all those capacitors is a slightly different experience lol.

I opened the 3D viewer and apparently my Ethernet port and the RS485 chip had decided to leave. The pads are there if you look closely.

![First placement with the RJ45 and RS485 models missing](media/screenshots%20for%20devlogs/first-layout.png)

The RJ45 footprint was fine. It was the 3D model that was missing. The RS485 chip also needed its model lined up with the pads.

![First layout with the missing models restored](media/screenshots%20for%20devlogs/models.png)

With both of them visible it was much easier to judge the size of the board. There was still a huge empty bit next to the battery holder and I wasn't really sure why I was paying for that much green rectangle xd.

The biggest change was moving the SD card to the top edge. That gave me more room on the left for the Ethernet plug and the RS485 terminal.

![Layout after moving the card socket](media/screenshots%20for%20devlogs/placement.png)

I ended up changing the layout again after these screenshots so if you open the KiCad file and wonder why the board looks different that's why xd. You can see the [final layout here](media/studio/04-SOFTIY-PCB.png). (edited 14.12.2026)

**TIME: 4H**

---

## 0.11 Ethernet Routing

**DEVLOG | 09.12.2026**

Remember when I said routing Ethernet would probably be less enjoyable? Yeah.

I started with the 4 tracks between the PHY and the RJ45. I put 100 ohms of differential impedance and an 8 mil gap into the calculator and got 8.89 mil for the width. Then I spent a while trying to figure out where exactly KiCad wanted me to put those numbers and how to assign the pairs to the right net class.

One thing I still need to check before ordering is the stackup. The calculator used about 0.206mm between L1 and L2 and the KiCad file has 0.100mm there. So I can't just copy the width and call it a day.

**TIME: 5 minutes**

![Stackup and differential pair calculation](media/screenshots%20for%20devlogs/impedance.png)

![KiCad net class settings before assigning the pairs](media/screenshots%20for%20devlogs/net-classes.png)

---

## 0.12 The Rest of the Board

**DEVLOG | 09.12.2026**

Long sesh :P.... I finished routing the Ethernet pairs and for about 5 seconds I felt like I was nearly done. Then I zoomed out.

Look at the tracks around the STM32. There is so much empty space in some places and then you get to the edge of the chip and suddenly everything has to fit through the same tiny gap lol. This is probably the part where I improved the most.

These are two front copper views exported from my KiCad saves :)

**TIME: 5H**

![Front copper from the 12:59 save](media/screenshots%20for%20devlogs/routing-1259.svg)

![Front copper from the 13:37 save](media/screenshots%20for%20devlogs/routing-1337.svg)

---

## 0.13 Final Checks and Silkscreen

**DEVLOG | 09.12.2026**

I finally got down to 0 unconnected items. I like that number a lot :)

The DRC still complained about some of the vias I added around the power pours. I left those for now but I still need to figure out why it's complaining before ordering. I also had another look at the Ethernet RX pair because one track was taking quite a scenic route around the board. The pair still needs a check before I order it.

And I finally found a use for the empty space next to the battery. I put a little pinout table there so future me doesn't have to open KiCad just to remember which terminal is positive.

**TIME: 20 minutes**

![Port labels and pinout table at the top left](media/screenshots%20for%20devlogs/silkscreen.png)

---

## 0.14 STEP Models

**DEVLOG | 12.12.2026**

I thought changing the models from WRL to STEP would take about 2 minutes. Same part number so surely it goes in the same place right?

C43 was about 12.6mm too low xd. Some of the smaller capacitors were halfway inside the PCB as well. The annoying thing is that from directly above a capacitor can look perfectly fine while most of it is under the board.

The first time I checked it the old offsets were back on disk. KiCad was still open so that might have been why. Here is the board after reloading the corrected file.

**TIME: 45 minutes**

![KiCad view of the populated PCB](media/screenshots%20for%20devlogs/step-models.png)

---

## 0.15 STM32 Firmware

**DEVLOG | 14.12.2026**

So what do you send over RS485 when you have absolutely nothing plugged into it yet? Random numbers apparently xd

For the first test I wanted something really simple. The [STM32 sketch](firmware/SoftiySTM/SoftiySTM.ino) picks a number from 0 to 100 every second and sends it to both the ESP32 and the RS485 port. That way I can open two serial monitors later and check if I get the same numbers on both.

The one bit that's different on the RS485 side is PD4. It goes high before sending and I used flush() to wait for the last byte to go out before switching back to receive mode.

**TIME: 10 Minutes**

---

## 0.16 ESP32 Firmware

**DEVLOG | 14.12.2026**

The [ESP32 sketch](firmware/SoftiyESP/SoftiyESP.ino) ended up being 9 lines of code if you ignore the empty one lol.

It reads whatever comes in from the STM32 on GPIO18 and passes it straight to the Serial Monitor. Both run at 115200 baud. The other end of the RS485 cable needs to be set to 9600.

I still need to try this on the actual board. If I see 42 on one side and 42 on the other I'll be pretty happy for now :)

**TIME: 3 Minutes 22 secs (i speedruned lol)**

*Quick note for the reviewer: If firmware hours only count when tracked through Hackatime then feel free to exclude entries 0.15 and 0.16 from my total. I'm fine with that :)*

---
