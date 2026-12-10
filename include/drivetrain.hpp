#pragma once
#include "api.h"

class Drivetrain {
    private: 
        //initializes drivetrain motors
        pros::MotorGroup leftMotors;
        pros::MotorGroup rightMotors;
        
    public:
        //constructor
        Drivetrain(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3);


        void move_velocity(int left_velocity, int right_velocity);

        void arcade_control(int power, int turn);
        void tank_control(int left_power, int right_power);
};