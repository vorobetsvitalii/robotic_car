#include "motor.h"

extern TIM_HandleTypeDef htim4;

uint16_t current_speed = 0;
uint16_t target_speed = 0;
uint32_t last_accel_time = 0;

void (*Active_Move)(uint16_t) = Robot_Stop;

void Robot_Stop(uint16_t speed) {
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_2, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_3, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, 0);
}

void Robot_Forward(uint16_t speed) {
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_2, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_3, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, 0);
}

void Robot_Backward(uint16_t speed) {
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_2, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_3, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, speed);
}

void Robot_TurnLeft(uint16_t speed) {
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_2, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_3, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, speed);
}

void Robot_TurnRight(uint16_t speed) {
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, 0);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_2, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_3, speed);
	__HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_4, 0);
}
