#ifndef MOTOR_H
#define MOTOR_H

#include "main.h"

extern uint16_t current_speed;
extern uint16_t target_speed;
extern uint32_t last_accel_time;
extern void (*Active_Move)(uint16_t);

void Robot_Stop(uint16_t speed);
void Robot_Forward(uint16_t speed);
void Robot_Backward(uint16_t speed);
void Robot_TurnLeft(uint16_t speed);
void Robot_TurnRight(uint16_t speed);

#endif /* MOTOR_H */
