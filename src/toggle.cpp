#include "api.h"
#include "toggle.hpp"

    Toggle::Toggle(int8_t port) :
    toggle_motor {port}
    {
        //HOLD makes the motor actively hold its position when stopped,
        //so the toggle doesn't slip while the ratchet is loaded
        toggle_motor.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
    };

    void Toggle::move(int power)
    {
        toggle_motor.move(power);
    }

    void Toggle::stop()
    {
        //move(0) lets the brake mode (HOLD) take over
        toggle_motor.move(0);
    }
