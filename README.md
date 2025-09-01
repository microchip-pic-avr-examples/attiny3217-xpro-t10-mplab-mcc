<!-- Please do not change this logo with link -->

<a target="_blank" href="https://www.microchip.com/" id="top-of-page">
   <picture>
      <source media="(prefers-color-scheme: light)" srcset="images/mchp_logo_light.png" width="350">
      <source media="(prefers-color-scheme: dark)" srcset="images/mchp_logo_dark.png" width="350">
      <img alt="Microchip Technologies Inc." src="https://www.microchip.com/content/experience-fragments/mchp/en_us/site/header/master/_jcr_content/root/responsivegrid/header/logo.coreimg.100.300.png/1605828081463/microchip.png">
   </picture>
</a>

# Mutual-Capacitance Touch Sensor Example Using T10 Xplained Pro and ATtiny3217 Xplained Pro Kit

This example showcases a mutual-capacitance touch sensor application using the ATtiny3217 Xplained Pro board in combination with the T10 Xplained Pro extension board. The project offers user feedback for touch events either through the on-board LEDs on the T10 XPRO or by displaying data on a PC using MPLAB® Data Visualizer over USB.

## Related Documentation

- [ATtiny3217 Xplained Pro User Guide](https://ww1.microchip.com/downloads/aemDocuments/documents/MCU08/ProductDocuments/DataSheets/ATtiny3216-17-DataSheet-DS40002205A.pdf)
- [T10 Xplained Pro Extension Kit](https://ww1.microchip.com/downloads/aemDocuments/documents/TXFG/ProductDocuments/UserGuides/40002180A.pdf)


## Software Used

- [MPLAB® X IDE v6.25.0](https://www.microchip.com/en-us/development-tools-tools-and-software/mplab-x-ide) or newer
- [MPLAB® XC8 v3.0.0](https://www.microchip.com/en-us/tools-resources/develop/mplab-xc-compilers/xc8) or newer
- [MPLAB® Code Configurator (MCC) v5.6.2](https://www.microchip.com/mplab/mplab-code-configurator) or newer
- [Microchip ATtiny Series DFP v3.3.272](https://packs.download.microchip.com/) or newer


## Hardware Used

- [ATtiny3217 Xplained Pro](https://www.microchip.com/en-us/development-tool/ATTINY3217-XPRO) 
- [T10 Xplained Pro Extension Kit](https://www.microchip.com/en-us/development-tool/AC47H23A)
- USB Type-C® cable

## Setup

The ATtiny3217 Xplained Pro features two Xplained Pro Extension Headers, supporting both Self and Mutual-Capacitance Touch Extension Kits, along with two power configuration options. In this project, the ATtiny3217 Xplained Pro serves as the circuit interface, connecting the extension header 1 to the extension header 3 of the T10 Xplained Pro board, as illustrated below.

<br>![tiny3217_t10](images/attiny3217_t10.jpg)<br>

## Operation

Once the setup is ready, open the application project in IDE, build the project and program the target board. The Button/Slider touch events are indicated by LEDs on the T10 XPRO and can also be monitored in the MPLAB® Data Visualizer.

### Other Features

- The project supports bidirectional tuning

### Monitoring Touch Data in the MPLAB® Data Visualizer Touch Plugin

Pre-requisite: MPLAB Data Visualizer and Touch Plugin.  For the installation procedure, refer to [Touch Plugin Installation](https://onlinedocs.microchip.com/oxy/GUID-1B9D4635-2151-4E5D-9BFB-EE9E513397AC-en-US-13/GUID-CA1C46EF-6095-4F9B-97AE-537971099B22.html).
1. 	Configure the COM Port:
     - Select the correct COM port in the __Connection__ tab
     - Update the Baud Rate to __38400__ in COM Settings
     - Start streaming for COM data
2. 	COM Port on Touch:
     - Select Touch in the __Connection__ tab
     - For data source, from the drop-down menu, select the configured COM port as the source
     - Start streaming on Touch

For a more detailed procedure for Data Visualization, refer to [Visualize Touch Data Using MPLAB® Data Visualizer](https://onlinedocs.microchip.com/oxy/GUID-1B9D4635-2151-4E5D-9BFB-EE9E513397AC-en-US-13/GUID-EE969261-6E3F-4194-B7D0-B796C062E18A.html).

### Known Issues
None.

## Summary

This example project showcases how to interface the T10 Mutual-Capacitance extension header with the ATtiny3217 microcontroller. It leverages the Peripheral Touch Controller (PTC) to enable touch sensing and supports Universal Asynchronous Receiver and Transmitter (UART) communication on the ATtiny3217. The application detects touch inputs from the mutual capacitance buttons and slider on the T10 XPRO board. When a touch is registered, the corresponding LED for each button or slider position lights up. Additional touch parameters can be monitored using the Touch Plug-in in MPLAB® Data Visualizer.

