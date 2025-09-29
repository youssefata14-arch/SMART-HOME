/*
 * buzzer.c
 *
 *  Created on: Sep 29, 2025
 *      Author: ATA
 */
#include "buzzer.h"

void BUZZER_init(void){
	GPIO_setupPinDirection(BUZZER_PORT_OUTPUT_ID,BUZZER_PIN_OUTPUT_ID,PIN_OUTPUT);/*Initializes the buzzer pin direction*/
	GPIO_writePin(BUZZER_PORT_OUTPUT_ID,BUZZER_PIN_OUTPUT_ID,LOGIC_LOW); /*turn off the buzzer*/
}

void BUZZER_on(void){

	GPIO_writePin(BUZZER_PORT_OUTPUT_ID,BUZZER_PIN_OUTPUT_ID,LOGIC_HIGH);

}

void BUZZER_off(void){

	GPIO_writePin(BUZZER_PORT_OUTPUT_ID,BUZZER_PIN_OUTPUT_ID,LOGIC_LOW);

}
