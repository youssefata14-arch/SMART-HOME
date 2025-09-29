/*
 * buzzer.h
 *
 *  Created on: Sep 29, 2025
 *      Author: ATA
 */

#ifndef BUZZER_H_
#define BUZZER_H_
#include "gpio.h"

/********************************************************************************
 *                     			 Definitions                                    *
 *******************************************************************************/
#define BUZZER_PORT_OUTPUT_ID			PORTD_ID
#define BUZZER_PIN_OUTPUT_ID			PIN3_ID
/********************************************************************************
 *                          Functions Prototypes                                *
 *******************************************************************************/

void BUZZER_init(void);

void BUZZER_on(void);

void BUZZER_off(void);

#endif /* BUZZER_H_ */
