#include "api.h"
#include "drivetrain.hpp"

        //drivetrain constructor
        //left2/right2 are the middle motors, which carry the external gear-up
        Drivetrain::Drivetrain(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3) :
            leftMotors {{left1, left3}},
            rightMotors {{right1, right3}},
            leftMiddle {left2},
            rightMiddle {right2}
        {};

        void Drivetrain::move_velocity(int left_velocity, int right_velocity)
        {
            leftMotors.move_velocity(left_velocity);
            rightMotors.move_velocity(right_velocity);

            //the middle motors are geared up externally, so their RPM target must be
            //scaled down by that same ratio to spin the shared wheel at the same speed
            leftMiddle.move_velocity(static_cast<int32_t>(left_velocity / MIDDLE_GEAR_RATIO));
            rightMiddle.move_velocity(static_cast<int32_t>(right_velocity / MIDDLE_GEAR_RATIO));
        }

        void Drivetrain::arcade_control(int power, int turn) {
            int left = power + turn;
            int right = power - turn;
            leftMotors.move(left);
            rightMotors.move(right);
            leftMiddle.move(left);
            rightMiddle.move(right);

            //pros::delay(2);
        }

        void Drivetrain::tank_control(int left_power, int right_power) {
            leftMotors.move(left_power);
            // leftMotors.move_voltage(left_power * 100);
            rightMotors.move(right_power);
            // rightMotors.move_voltage(right_power * 100);
            leftMiddle.move(left_power);
            rightMiddle.move(right_power);

            // pros::delay(2);
        }