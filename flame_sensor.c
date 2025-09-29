



#include "flame_sensor.h"


void FlameSensor_init(void){

	GPIO_setupPinDirection(FLAME_INPUT_PORT_ID,FLAME_INPUT_PIN_ID,PIN_INPUT);

}

uint8 FlameSensor_getValue(void){

	uint8 value = GPIO_readPin(FLAME_INPUT_PORT_ID,FLAME_INPUT_PIN_ID);

	return value;

}
