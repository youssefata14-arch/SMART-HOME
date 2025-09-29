/*
 * led.h
 *
 *  Created on: Sep 28, 2025
 *      Author: ATA
 */

#ifndef LED_H_
#define LED_H_
#include "gpio.h"
#define POSITIVE_LOGIC

#ifdef POSITIVE_LOGIC
#define LED_ON                   LOGIC_HIGH
#define LED_OFF                  LOGIC_LOW
#endif

#ifdef NEGATIVE_LOGIC
#define LED_ON                   LOGIC_LOW
#define LED_OFF                  LOGIC_HIGH
#endif
#define LED_RED_PORT_ID          PORTB_ID
#define LED_RED_PIN_ID           PIN5_ID

#define LED_GREEN_PORT_ID        PORTB_ID
#define LED_GREEN_PIN_ID         PIN6_ID

#define LED_BLUE_PORT_ID         PORTB_ID
#define LED_BLUE_PIN_ID          PIN7_ID

/*******************************************************************************
 *                              Functions Prototypes                           *
 *******************************************************************************/

/*
 * Description :
 * Function responsible for initializing the LED driver.
 */
void LEDS_init(void);

/*
 * Description :
 * Function responsible for turning the LED On.
 */
void LED_on(uint8 port_id,uint8 pin_id);

/*
 * Description :
 * Function responsible for turning the LED Off.
 */
void LED_off(uint8 port_id,uint8 pin_id);


#endif /* LED_H_ */
