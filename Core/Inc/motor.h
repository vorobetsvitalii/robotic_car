#ifndef MOTOR_H
#define MOTOR_H

#include "main.h"
#include "config.h"

extern uint32_t last_accel_time;

#ifdef MODE_4_BUTTONS
extern uint16_t current_speed;
extern uint16_t target_speed;
extern void (*Active_Move)(uint16_t);

void Robot_Stop(uint16_t speed);
void Robot_Forward(uint16_t speed);
void Robot_Backward(uint16_t speed);
void Robot_TurnLeft(uint16_t speed);
void Robot_TurnRight(uint16_t speed);
#endif //MODE_4_BUTTONS

#ifdef MODE_JOYSTICK
    extern int16_t current_left_speed;
    extern int16_t target_left_speed;

    extern int16_t current_right_speed;
    extern int16_t target_right_speed;

    void Robot_Drive(int16_t left_speed, int16_t right_speed);
#endif //MODE_JOYSTICK

#endif /* MOTOR_H */
