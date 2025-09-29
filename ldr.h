/*
 * ldr.h
 *
 *  Created on: Sep 28, 2025
 *      Author: ATA
 */

#ifndef LDR_H_
#define LDR_H_
#include "std_types.h"
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define LDR_SENSOR_CHANNEL_ID			 	0
#define LDR_SENSOR_MAX_LIGHT_INTENSITY		100
#define LDR_SENSOR_MAX_VOLT_VALUE			2.56
/*******************************************************************************
 *                            Function Prototypes                              *
 *******************************************************************************/

/*
 * Description :
 * Function responsible for calculate the light intensity from the ADC digital value.
 */
uint16 LDR_getLightIntensity(void);


#endif /* LDR_H_ */
