/*
 * smarthome.c
 *
 *  Created on: Sep 29, 2025
 *      Author: ATA
 */
#include "gpio.h"
#include "adc.h"
#include "led.h"
#include "buzzer.h"
#include "flame_sensor.h"
#include "dcmotor.h"
#include "lcd.h"
#include "lm35_sensor.h"
#include "ldr.h"
#include "pwm.h"
int main(void){
	uint8 light_intensity=0;/* variable to store LDR light intensity*/
	uint8 temperature_value=0;/*variable to store LM35 temperature value*/
	/* Initialize all drivers */
	ADC_init();
	LCD_init();
	LEDS_init();
	BUZZER_init();
	FlameSensor_init();
	DcMotor_init();

	/* Display texts on LCD */
	LCD_displayStringRowColumn(0,3,"FAN is ");
	LCD_displayStringRowColumn(1,0,"Temp=   LDR=   %");

	while(1){
	   	/* Read sensors */
		light_intensity=LDR_getLightIntensity();
		temperature_value =LM35_getTemperature();

		/* Display light intensity on LCD */
		LCD_moveCursor(1,12);
		LCD_intgerToString(light_intensity);

		if(light_intensity< 100){
			LCD_displayCharacter(' ');
		}
		/*Control LEDs according to light intensity*/
		if(light_intensity< 15){
			LED_on(LED_RED_PORT_ID , LED_RED_PIN_ID );
			LED_on(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID);
			LED_on(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID);
		}
		else if(light_intensity < 50){
			LED_on(LED_RED_PORT_ID , LED_RED_PIN_ID );
			LED_on(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID);
			LED_off(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID);

		}
		else if(light_intensity < 70){
			LED_on(LED_RED_PORT_ID , LED_RED_PIN_ID );
			LED_off(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID);
			LED_off(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID);
		}
		else{
			LED_off(LED_RED_PORT_ID , LED_RED_PIN_ID );
			LED_off(LED_GREEN_PORT_ID,LED_GREEN_PIN_ID);
			LED_off(LED_BLUE_PORT_ID,LED_BLUE_PIN_ID);
		}

		/*Control fan speed according to temperature*/
		if(temperature_value>=40)
		{
			DcMotor_Rotate(MOTOR_CW,100);
			LCD_displayStringRowColumn(0,10,"ON ");
			LCD_moveCursor(1,5);
			LCD_intgerToString(temperature_value);
		}
		else if(temperature_value>=35 && temperature_value<40)
		{
			DcMotor_Rotate(MOTOR_CW,75);
			LCD_displayStringRowColumn(0,10,"ON ");
			LCD_moveCursor(1,5);
			LCD_intgerToString(temperature_value);
		}
		else if(temperature_value>=30 && temperature_value<35)
		{
			DcMotor_Rotate(MOTOR_CW,50);
			LCD_displayStringRowColumn(0,10,"ON ");
			LCD_moveCursor(1,5);
			LCD_intgerToString(temperature_value);
		}
		else if(temperature_value>=25 && temperature_value<30)
		{
			DcMotor_Rotate(MOTOR_CW,25);
			LCD_displayStringRowColumn(0,10,"ON ");
			LCD_moveCursor(1,5);
			LCD_intgerToString(temperature_value);
		}
		else if(temperature_value<25)
		{
			DcMotor_Rotate(MOTOR_CW,0);
			LCD_displayStringRowColumn(0,10,"OFF");
			LCD_moveCursor(1,5);
			LCD_intgerToString(temperature_value);
		}

		FlameSensor_getValue();
		if(FlameSensor_getValue()){
			BUZZER_on();
			LCD_clearScreen();
			LCD_displayString("Critical alert!");
			while(FlameSensor_getValue()){}
			BUZZER_off();
			LCD_clearScreen();
			LCD_displayStringRowColumn(0,3,"FAN is ");
			LCD_displayStringRowColumn(1,0,"Temp=   LDR=   %");
		}
		else{
			BUZZER_off();/*keep buzzer OFF*/
		}
	}
}
