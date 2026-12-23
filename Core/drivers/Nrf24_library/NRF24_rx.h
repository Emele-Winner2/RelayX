/*
 * NRF24_tx.h
 *
 *  Created on: Dec 11, 2026
 *      Author: Winner-Emele
 */

#ifndef DRIVERS_NRF24_LIBRARY_NRF24_RX_H_
#define DRIVERS_NRF24_LIBRARY_NRF24_RX_H_
#include "NRF24.h"
#include "NRF24_conf.h"
#include "NRF24_tx.h"
void NRF_SETUP_RX();
void NRF_RECEIVE(uint8_t dataT[PLD_S]);

#endif /* DRIVERS_NRF24_LIBRARY_NRF24_TX_H_ */
