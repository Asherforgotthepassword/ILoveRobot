#include "api.h"
#include "drivetrain.hpp"

        //drivetrain constructor
        Drivetrain::Drivetrain(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3) :
            leftMotors {{left1, left2, left3}},
            rightMotors {{right1, right2, right3}}
        {};

        void Drivetrain::move_velocity(int left_velocity, int right_velocity)
        {
            leftMotors.move_velocity(left_velocity);
            rightMotors.move_velocity(right_velocity);
        }

        void Drivetrain::arcade_control(int power, int turn) {
            int left = power + turn;
            int right = power - turn;
            leftMotors.move(left);
            rightMotors.move(right);

            //pros::delay(2);
        }

        void Drivetrain::tank_control(int left_power, int right_power) {
            leftMotors.move(left_power);
            // leftMotors.move_voltage(left_power * 100);
            rightMotors.move(right_power);
            // rightMotors.move_voltage(right_power * 100);


            // pros::delay(2);
        }