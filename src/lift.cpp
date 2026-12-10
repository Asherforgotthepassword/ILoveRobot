#include "api.h"
#include "lift.hpp"

    Lift::Lift(int8_t motor1, int8_t motor2) :
    lift_motors {{motor1, motor2}}
    {};

    void Lift::move(int dir)
    {
        lift_motors.move_velocity(dir);
    }

    int Lift::get_velocity()
    {
        return current_velocity;
    }

    void Lift::set_velocity(int velocity)
    {
        current_velocity = velocity;
    }

    void Lift::stop()
    {
        lift_motors.move_velocity(0);
    }
