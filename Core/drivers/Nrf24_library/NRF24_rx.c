/*
 * NRF24_tx.c
 *
 *  Created on: Dec 11, 2026
 *      Author: Winner-Emele
 */
#include "NRF24_rx.h"
#include "main.h"
static uint16_t data = 0;
static volatile uint8_t irq = 0;

static uint8_t dataT[PLD_S];

void NRF_SETUP_RX() {
	printf("Setting up\r\n");

	csn_high();

	nrf24_init();

	nrf24_dpl(disable);

	nrf24_set_crc(1, _1byte);

	nrf24_tx_pwr(_0dbm);
	nrf24_data_rate(_2mbps);

	nrf24_set_channel(90);

	nrf24_set_addr_width(5);
	nrf24_pipe_pld_size(0, PLD_S);
	nrf24_open_tx_pipe(tx_addr);

	nrf24_open_rx_pipe(0, tx_addr);
	ce_high();
}

