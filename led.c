/*
 * led.c
 *
 *  Created on: Sep 28, 2025
 *      Author: HP
 */
#include "led.h"

#include "gpio.h"
void LEDS_init(void){

	/*Set up pin direction for the three LDR leds*/
	GPIO_setupPinDirection(LED_RED_PORT_ID,LED_RED_PIN_ID,PIN_OUTPUT);
	GPIO_setupPinDirection(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID,PIN_OUTPUT);
	GPIO_setupPinDirection(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID,PIN_OUTPUT);
	/*initialize all to zero*/
	GPIO_writePin(LED_RED_PORT_ID,LED_RED_PIN_ID,LOGIC_LOW);
	GPIO_writePin(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID,LOGIC_LOW);
	GPIO_writePin(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID,LOGIC_LOW);
}

	void LED_on(uint8 port_id,uint8 pin_id){

		GPIO_writePin(port_id,pin_id,LED_ON);

	}

	void LED_off(uint8 port_id,uint8 pin_id){

		GPIO_writePin(port_id,pin_id,LED_OFF);
	}

