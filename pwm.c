/*
 * pwm.c
 *
 *  Created on: Sep 28, 2025
 *      Author: ATA
 */
#include <avr/io.h>
#include "pwm.h"
#include "gpio.h"
void PWM_Timer0_Start(uint8 duty_cycle){
	/*initialize TIMER0 with PMW*/

	/* TCCR0 Register Bits Description:
	 * FOC0 = 0 to specify the PWM mode
	 * WGM01:0 = 11 to choose Fast PWM mode
	 * COM01:0 = 10 to choose non-inverting mode
	 * CS02:0  = 101 to choose Prescaler: F_CPU/1024
	 */
	TCCR0=(1<<WGM01)|(1<<WGM00)|(1<<COM01)|(1<<CS02)|(1<<CS00);
	/* TCNT0 Register is set to 0 as an initialized value*/

	TCNT0 = 0;
	/* Set the pin direction as output using GPIO driver
	 */
	GPIO_setupPinDirection(PORTB_ID, PIN3_ID, PIN_OUTPUT);

	/*use the function paramater to control duty cycle*/
	switch(duty_cycle){
	case 100:
		OCR0=255;     /*100% OF 256*/
		break;
	case 75:
		OCR0=192;     /*75% OF 256*/
		break;
	case 50:
		OCR0=128;     /*50% OF 256*/
		break;
	case 25:
		OCR0=64;      /*25% OF 256*/
		break;
	case 0:
		OCR0=0;       /*0% OF 255*/
		break;
	default:
		break;
	}
}

