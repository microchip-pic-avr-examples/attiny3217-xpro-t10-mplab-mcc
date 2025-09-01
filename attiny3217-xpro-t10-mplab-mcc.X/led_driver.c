/* ************************************************************************** */
/** LED Driver Source for ATtiny3217 Xplained Pro with QT10 Xpro
 *
 *  @Company
 *    Microchip Technology Inc.
 *
 *  @File Name
 *    led_driver.c
 *
 *  @Summary
 *    LED Driver interface
 *
 *  @Description
 *    Contains I2C/TWI interface APIs for driving LEDs via MCP23017 I/O expander.
 */
/* ************************************************************************** */


#include <avr/io.h>
#include <stdbool.h>
#include "mcc_generated_files/system/system.h"
#include "mcc_generated_files/i2c_host/twi0.h"
#include "led_driver.h"
#include "mcc_generated_files/touch/touch.h"



/* --- Local helper: write MCP23017 register ---*/
void MCP23017_WriteReg(uint8_t reg, uint8_t value)
{
    uint8_t data[2];
    data[0] = reg;
    data[1] = value;
    TWI0_Write(APP_MCP23017_DEVICE_ADDR, data, 2);
    while (TWI0_IsBusy());   // block until transfer done
}

/* --- Local helper: reverse bit order (for LED board mapping) ---*/
uint8_t ReverseBits(uint8_t b)
{
    b = (b & 0xF0) >> 4 | (b & 0x0F) << 4;
    b = (b & 0xCC) >> 2 | (b & 0x33) << 2;
    b = (b & 0xAA) >> 1 | (b & 0x55) << 1;
    return b;
}

/* --- LED Update Function ---*/
void Update_LED_Display(void)
{
    uint8_t button_mask = 0;
    uint8_t slider_mask = 0;
    uint8_t scroller_pos = 0;

    /* --- Init MCP23017 once (can also move to main init) ---*/
    static bool mcp_init_done = false;
    if (!mcp_init_done)
    {
        MCP23017_WriteReg(MCP23017_IODIRA_ADDR, 0x00);   // PORTA all outputs
        MCP23017_WriteReg(MCP23017_IODIRB_ADDR, 0x00);   // PORTB all outputs
        mcp_init_done = true;
    }

    /* --- Collect Button States (4 buttons assumed) ---*/
    for (uint8_t cnt = 0; cnt < 4; cnt++)
    {
        if (get_sensor_state(cnt) & 0x80)
        {
            button_mask |= (1 << cnt);
        }
    }

    /* --- Collect Slider State (1 slider assumed) ---*/
    if (get_scroller_state(0) & 0x80)
    {
        scroller_pos = get_scroller_position(0) >> 5;  // 0..7
        slider_mask = 0;
        for (uint8_t pos = 0; pos <= scroller_pos; pos++)
        {
            slider_mask |= (1 << pos);
        }
    }

    /* --- Reverse mapping for correct LED orientation ---*/
    button_mask = ReverseBits(button_mask);
    slider_mask = ReverseBits(slider_mask);

    /* --- Write to MCP23017 (PORTA = buttons, PORTB = slider) ---*/
    MCP23017_WriteReg(MCP23017_OLATA_ADDR, button_mask);
    MCP23017_WriteReg(MCP23017_OLATB_ADDR, slider_mask);
}
