#pragma once
#include "lift.hpp"
#include "drivetrain.hpp"
#include "claw.hpp"
#include "wing.hpp"


class Robot {
    private:
        pros::Controller m_controller {pros::E_CONTROLLER_MASTER};

        //robot components
        Drivetrain dt;
        Lift lift;
        Claw claw;
        Wing wing;
        int claw_power = 0;
        int wing_power = 0;
        uint32_t wing_pulse_end = 0;

        //update robot components
        void update_lift();
        void update_drivetrain();
        void update_claw();
        void update_wing();

    public:
        Robot(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3, int8_t lift1, int8_t lift2, int8_t claw_port, int8_t wing_port);

        //update function for whole robot
        void update();
};