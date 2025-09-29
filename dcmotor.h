/*
 * dcmotor.h
 *
 *  Created on: Sep 28, 2025
 *      Author: ATA
 */

#ifndef DCMOTOR_H_
#define DCMOTOR_H_
#include "std_types.h"
#include "gpio.h"


typedef enum{
	MOTOR_OFF,MOTOR_CW,MOTOR_ACW
}DcMotor_State;



#define INPUT1_PORT_ID       PORTB_ID
#define INPUT1_PIN_ID        PIN0_ID

#define INPUT2_PORT_ID       PORTB_ID
#define INPUT2_PIN_ID        PIN1_ID

#define ENABLE_PORT_ID       PORTB_ID
#define ENABLE_PIN_ID        PIN3_ID




/*******************************************************************************
 *                             Function Prototypes                             *
 *******************************************************************************/
void DcMotor_init(void);

void DcMotor_Rotate(DcMotor_State state, uint8 speed);

#endif /* DCMOTOR_H_ */
