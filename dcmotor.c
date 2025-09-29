/*
 * dcmotor.c
 *
 *  Created on: Sep 28, 2025
 *      Author: ATA
 */
#include "dcmotor.h"
#include "pwm.h"


void DcMotor_init(void){
	/*setting the direction for the motor pins */
	GPIO_setupPinDirection(INPUT1_PORT_ID,INPUT1_PIN_ID,PIN_OUTPUT);
	GPIO_setupPinDirection(INPUT2_PORT_ID,INPUT2_PIN_ID,PIN_OUTPUT);
	/*stopping the motor at the beginning*/
	GPIO_writePin(INPUT1_PORT_ID,INPUT1_PIN_ID,LOGIC_LOW);
	GPIO_writePin(INPUT2_PORT_ID,INPUT2_PIN_ID,LOGIC_LOW);

}

void DcMotor_Rotate(DcMotor_State state, uint8 speed){
	switch(state){
	case MOTOR_OFF:
		GPIO_writePin(INPUT1_PORT_ID,INPUT1_PIN_ID,LOGIC_LOW);
		GPIO_writePin(INPUT2_PORT_ID,INPUT2_PIN_ID,LOGIC_LOW);
		break;
	case MOTOR_CW:
		GPIO_writePin(INPUT1_PORT_ID,INPUT1_PIN_ID,LOGIC_LOW);
		GPIO_writePin(INPUT2_PORT_ID,INPUT2_PIN_ID,LOGIC_HIGH);
		break;
	case MOTOR_ACW:
		GPIO_writePin(INPUT1_PORT_ID,INPUT1_PIN_ID,LOGIC_HIGH);
		GPIO_writePin(INPUT2_PORT_ID,INPUT2_PIN_ID,LOGIC_LOW);
		break;
	default:
		break;
	}

	PWM_Timer0_Start(speed);
}
