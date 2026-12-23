/*
 * 25-JUL-2024
 * STM32 HAL NRF24 LIBRARY
 */

#ifndef _NRF_24_CONF_H_
#define _NRF_24_CONF_H_

#define hspiX hspi1
#define spi_w_timeout 1000
#define spi_r_timeout 1000
#define spi_rw_timeout 1000

#define csn_gpio_port GPIOB
#define csn_gpio_pin GPIO_PIN_1

#define ce_gpio_port GPIOB
#define ce_gpio_pin GPIO_PIN_2
static uint8_t tx_addr[5] = { 0x45, 0x55, 0x67, 0x10, 0x21 };

#define htimX htim2

#define PLD_S 4 //payload size in bytes

#endif

