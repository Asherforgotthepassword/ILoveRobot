#pragma once
#include "api.h"

class Lift {
    private:
        //lift constructor
        pros::MotorGroup lift_motors;

        int current_velocity = 0;
        
    public:
    
        //constructor
        Lift (int8_t port1, int8_t port2);

        void move(int dir);
        int get_velocity();
        void set_velocity(int velocity);
        void stop();
};