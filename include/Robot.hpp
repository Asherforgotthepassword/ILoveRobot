#pragma once
#include "lift.hpp"
#include "drivetrain.hpp"
#include "claw.hpp"


class Robot {
    private:
        pros::Controller m_controller {pros::E_CONTROLLER_MASTER}; 

        //robot components
        Drivetrain dt;
        Lift lift;
        Claw claw;

        //update robot components
        void update_lift();
        void update_drivetrain();
        void update_claw();

    public:
        Robot(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3, int8_t lift1, int8_t lift2, int8_t claw_port);

        //update function for whole robot
        void update();
};