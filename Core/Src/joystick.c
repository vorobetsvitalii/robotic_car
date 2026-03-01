/*
 * joystick.c
 *
 *  Created on: Feb 28, 2026
 *      Author: vitalii
 */

#include "joystick.h"
#include "motor.h"
#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846f
#endif

int16_t map_speed(int8_t percent) {
	if (percent == 0)
		return 0;

	if (percent > 0) {
		return MIN_SPEED + ((percent - 1) * (999 - MIN_SPEED) / 99);
	} else {
		return -MIN_SPEED - ((-percent - 1) * (999 - MIN_SPEED) / 99);
	}
}

void Parse_Joystick(char *buffer) {
	int angle = 0;
	float power = 0.0f;

	if (sscanf(buffer, "%*d:%d,%f", &angle, &power) == 2) {

		float radians = angle * (M_PI / 180.0f);

		//Bad joystick, can't send power more than 0.7 forward and backward
		if(power > 0.6){
			power = 1;
		}

		float x = power * cosf(radians) * 100.0f;
		float y = power * sinf(radians) * 100.0f;

		int left_motor = (int) (y + x);
		int right_motor = (int) (y - x);

		if (left_motor > 100)
			left_motor = 100;
		if (left_motor < -100)
			left_motor = -100;
		if (right_motor > 100)
			right_motor = 100;
		if (right_motor < -100)
			right_motor = -100;

		target_left_speed = map_speed(left_motor);
		target_right_speed = map_speed(right_motor);
	}
}
