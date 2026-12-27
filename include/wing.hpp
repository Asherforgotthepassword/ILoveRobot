#pragma once
#include "api.h"

class Wing {
    private:
        //the single motor that drives the ratcheting wing
        pros::Motor wing_motor;

    public:
        //constructor
        Wing(int8_t port);

        //power goes from -127 (full one way) to 127 (full the other way), like a joystick
        void move(int power);
        void stop();
};
