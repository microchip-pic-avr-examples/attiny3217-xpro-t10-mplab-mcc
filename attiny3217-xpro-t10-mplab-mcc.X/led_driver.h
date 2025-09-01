/* ************************************************************************** */
/** LED Driver Header for ATtiny3217 Xplained Pro with QT10 Xpro
 *
 *  @Company
 *    Microchip Technology Inc.
 *
 *  @File Name
 *    led_driver.h
 *
 *  @Summary
 *    LED Driver interface
 *
 *  @Description
 *    Contains I2C/TWI interface macros and state machine enums for driving
 *    LEDs via MCP23017 I/O expander.
 */
/* ************************************************************************** */

#ifndef DRIVER_H
#define DRIVER_H

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include "mcc_generated_files/i2c_host/twi0.h"

// *****************************************************************************
// MCP23017 Register and Address Defines
// *****************************************************************************
#define APP_MCP23017_DEVICE_ADDR   0x20   // 7-bit I2C address

#define MCP23017_IODIRA_ADDR       0x00
#define MCP23017_IODIRB_ADDR       0x01
#define MCP23017_OLATA_ADDR        0x14
#define MCP23017_OLATB_ADDR        0x15

// *****************************************************************************
// Function Prototypes
// *****************************************************************************
void MCP23017_Init(void);
void MCP23017_WriteReg(uint8_t reg, uint8_t value);
uint8_t ReverseBits(uint8_t b);
void Update_LED_Display(void);

#endif /* LED_DRIVER_H */

