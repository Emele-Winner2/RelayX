/*
 * config.h
 *
 *  Created on: Dec 6, 2026
 *      Author: Winner-Emele
 */

#ifndef CONFIG_AUDIO_CONF_H_
#define CONFIG_AUDIO_CONF_H_
#define AUDIO_BUF_WIDTH 4 //You have to account for both the left and right channels even if its mono audio in this project
#define AUDIO_RING_SIZE   256U
#define AUDIO_RING_MASK   (AUDIO_RING_SIZE - 1U)
#define I2S_TX_DMA_WORDS  64U

#endif /* CONFIG_AUDIO_CONF_H_ */
