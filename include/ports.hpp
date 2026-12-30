#pragma once
#include <cstdint>

namespace ports { // make negative to reverse

    constexpr int8_t LEFT_BACK_DT = -2; // 20;
    constexpr int8_t LEFT_MIDDLE_DT = 3; // 8;
    constexpr int8_t LEFT_FRONT_DT = -13; // 14;


    constexpr int8_t RIGHT_BACK_DT = 6; // -2;
    constexpr int8_t RIGHT_MIDDLE_DT = -7; // -3;
    constexpr int8_t RIGHT_FRONT_DT = 8; // -11'

    constexpr int8_t LIFT_MOTOR_1 = 10;
    constexpr int8_t LIFT_MOTOR_2 = -17; //change

    constexpr int8_t CLAW_MOTOR = 16;

    constexpr int8_t TOGGLE_MOTOR = 11;
};