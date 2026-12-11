#pragma once
#include "api.h"

class Claw {
    private:
        //the single motor that drives the ratcheting claw
        pros::Motor claw_motor;

    public:
        //constructor
        Claw(int8_t port);

        //power goes from -127 (full one way) to 127 (full the other way), like a joystick
        void move(int power);
        void stop();
};
