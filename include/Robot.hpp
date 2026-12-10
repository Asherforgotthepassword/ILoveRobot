#pragma once
#include "lift.hpp"
#include "drivetrain.hpp"


class Robot {
    private:
        pros::Controller m_controller {pros::E_CONTROLLER_MASTER}; 

        //robot components
        Drivetrain dt;
        Lift lift;

        //update robot components
        void update_lift();
        void update_drivetrain();

    public:
        Robot(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3, int8_t lift1, int8_t lift2);

        //update function for whole robot
        void update();
};