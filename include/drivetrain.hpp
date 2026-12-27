#pragma once
#include "api.h"

class Drivetrain {
    private:
        //front/back motors, direct-driven (no external gearing)
        pros::MotorGroup leftMotors;
        pros::MotorGroup rightMotors;

        //middle motors are geared up externally so their final output speed matches
        //the front/back motors; split out so move_velocity can scale their RPM target
        pros::Motor leftMiddle;
        pros::Motor rightMiddle;
        static constexpr double MIDDLE_GEAR_RATIO = 3.0; //external gear-up on the middle motors

    public:
        //constructor
        Drivetrain(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3);


        void move_velocity(int left_velocity, int right_velocity);

        void arcade_control(int power, int turn);
        void tank_control(int left_power, int right_power);
};