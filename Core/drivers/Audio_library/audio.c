/*

 audio.c
 *

 Created on: Dec 6, 2026
 Author: Winner-Emele
 */

#include "audio.h"

#include "main.h"

volatile uint16_t AUDIO_BUF[AUDIO_BUF_WIDTH];

volatile uint16_t REC_BUF[2];

volatile uint8_t send_buffer[4];

volatile uint8_t Audio_ready;

extern UART_HandleTypeDef huart1;

extern I2S_HandleTypeDef hi2s3;

extern I2S_HandleTypeDef hi2s2;

extern volatile uint16_t Ring_buf[2];

void I2S_Audio_Init() {

	memset(AUDIO_BUF, 0, sizeof(AUDIO_BUF));

	REC_BUF[0] = 0;

	REC_BUF[1] = 0;

	printf("Initializing....\n");

}

void I2S_Audio_Capture(I2S_HandleTypeDef *hi2sn) {

	Audio_ready = 0;

	uint8_t I2s_mode;

	if (hi2sn == &hi2s2) {

		I2s_mode = 0;

	} else {

		I2s_mode = 1;

	}

	switch (I2s_mode) {

	case 1:

		if (HAL_I2S_Transmit_DMA(hi2sn, (uint16_t*) REC_BUF, 2U) != HAL_OK) {

			printf("DMA FAILED"); //For testing Change later....

		}

		break;

	case 0:

		if (HAL_I2S_Receive_DMA(hi2sn, AUDIO_BUF, 2U) != HAL_OK) {

			printf("DMA FAILED"); //For testing Change later....

		}

		break;

	default:

		break;

	}

}

void HAL_I2S_RxCpltCallback(I2S_HandleTypeDef *hi2s) {

	if (hi2s->Instance == SPI2) {

		send_buffer[0] = (uint8_t) ((AUDIO_BUF[0] >> 8) & 0x00FFU);

		send_buffer[1] = (uint8_t) ((AUDIO_BUF[0]) & 0x00FFU);

		send_buffer[2] = (uint8_t) ((AUDIO_BUF[1] >> 8) & 0x00FFU);

		send_buffer[3] = (uint8_t) ((AUDIO_BUF[1]) & 0xFFU);

		Audio_ready = 1;

	}

}

void HAL_I2S_TxCpltCallback(I2S_HandleTypeDef *hi2s) {

	if (hi2s->Instance == SPI3) {

		REC_BUF[1] = Ring_buf[1];

		Ring_buf[0] = 0;

	}

}

void HAL_I2S_TxHalfCpltCallback(I2S_HandleTypeDef *hi2s) {

	if (hi2s->Instance == SPI3) {

		REC_BUF[0] = Ring_buf[0];

		Ring_buf[1] = 0;

	}

}

