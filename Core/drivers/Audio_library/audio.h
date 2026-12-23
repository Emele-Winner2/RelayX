/*
 * audio.h
 *
 *  Created on: Dec 6, 2026
 *      Author: Winner-Emele
 */

#ifndef DRIVERS_AUDIO_H_
#define DRIVERS_AUDIO_H_
#include <Audio_conf.h>
#include "main.h"
#include "stdint.h"
void I2S_Audio_Capture(I2S_HandleTypeDef *hi2sn);
void I2S_Audio_Init();
void Audio_Ring_Init(void);
void Audio_Ring_Push(uint16_t sample);

#endif /* DRIVERS_AUDIO_H_ */
