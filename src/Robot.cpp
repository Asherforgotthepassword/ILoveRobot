#include "Robot.hpp"
#include <cstdlib>

//robot constructor
Robot::Robot(int8_t left1, int8_t left2, int8_t left3, int8_t right1, int8_t right2, int8_t right3, int8_t lift1, int8_t lift2, int8_t claw_port) :
    dt {left1,  left2,  left3,  right1,  right2,  right3},
    lift {lift1, lift2},
    claw {claw_port}
{};

        //update robot components
        void Robot::update_lift(){
            //press: hold R1 = forward, hold R2 = reverse, release = stop
            int voltageToBeSet = 0;
            if (m_controller.get_digital(pros::E_CONTROLLER_DIGITAL_R1)) {
                voltageToBeSet = 600;
            }
            else if (m_controller.get_digital(pros::E_CONTROLLER_DIGITAL_R2)) {
                voltageToBeSet = -600;
            }
            lift.move(voltageToBeSet);

            //toggle: tap R1 = forward at 150 (tap again to stop), tap R2 = reverse at -150
            // if (m_controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_R1)) {
            //     if (lift.get_velocity() == 150) { //150
            //         lift.set_velocity(0);
            //     }
            //     else {
            //         lift.set_velocity(150); //150
            //     }
            // }
            // if (m_controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_R2)) {
            //     if (lift.get_velocity() == -150) { //-150
            //         lift.set_velocity(0);
            //     }
            //     else {
            //         lift.set_velocity(-150); //-150
            //     }
            // }
            // lift.move(lift.get_velocity());
        }

        void Robot::update_claw() {
            //right joystick left/right controls the claw
            //push one way = motor spins one way, push the other way = reverse
            //the further you push, the faster it goes
            int power = m_controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);

            //deadband: ignore small pushes so the claw doesn't creep
            //when the stick gets bumped sideways while driving
            if (std::abs(power) < 20) {
                power = 0;
            }

            claw.move(power);
        }

        void Robot::update_drivetrain() {
            int turn = m_controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X); //for arcade control
            int left_power = m_controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
            int right_power = m_controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_Y);

            dt.tank_control(left_power, right_power);
            //dt.arcade_control(left_power, turn);

        }
    
        //update function for whole robot
        void Robot::update(){
            update_drivetrain();
            update_lift();
            update_claw();
        }