#include "api.h"
#include "wing.hpp"

    Wing::Wing(int8_t port) :
    wing_motor {port}
    {
        //HOLD makes the motor actively hold its position when stopped,
        //so the wing doesn't slip while the ratchet is loaded
        wing_motor.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
    };

    void Wing::move(int power)
    {
        wing_motor.move(power);
    }

    void Wing::stop()
    {
        //move(0) lets the brake mode (HOLD) take over
        wing_motor.move(0);
    }
