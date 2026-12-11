#include "api.h"
#include "claw.hpp"

    Claw::Claw(int8_t port) :
    claw_motor {port}
    {
        //HOLD makes the motor actively hold its position when stopped,
        //so the claw doesn't slip open while the ratchet is loaded
        claw_motor.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
    };

    void Claw::move(int power)
    {
        claw_motor.move(power);
    }

    void Claw::stop()
    {
        //move(0) lets the brake mode (HOLD) take over
        claw_motor.move(0);
    }
