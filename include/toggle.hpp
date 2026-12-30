#pragma once
#include "api.h"

class Toggle {
    private:
        //the single motor that drives the ratcheting toggle
        pros::Motor toggle_motor;

    public:
        //constructor
        Toggle(int8_t port);

        //power goes from -127 (full one way) to 127 (full the other way), like a joystick
        void move(int power);
        void stop();
};
