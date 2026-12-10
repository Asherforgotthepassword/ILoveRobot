#include "chassis.hpp"
#include "ports.hpp"

// LemLib setup. These objects are created once when the program starts,
// not every loop.

// everything except `chassis` is only visible inside this file
namespace {

pros::MotorGroup left_side_motors({ports::LEFT_FRONT_DT, ports::LEFT_MIDDLE_DT, ports::LEFT_BACK_DT}, pros::MotorGearset::blue);
pros::MotorGroup right_side_motors({ports::RIGHT_FRONT_DT, ports::RIGHT_MIDDLE_DT, ports::RIGHT_BACK_DT}, pros::MotorGearset::blue);

lemlib::Drivetrain drivetrain(
    &left_side_motors, // left motor group
    &right_side_motors, // right motor group
    14.9, // track width
    3.25, // wheel diameter
    450, // drivetrain rpm
    2 // horizontal drift
);

// TODO: set the real IMU port. Port 11 is already used by LEFT_FRONT_DT.
pros::Imu inertial_sensor(11);

lemlib::OdomSensors sensors(
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    &inertial_sensor
);

// forward/backward PID
lemlib::ControllerSettings lateral_controller(
    7, // proportional gain (kP)
    0, // integral gain (kI)
    3, // derivative gain (kD)
    3, // anti windup
    1, // small error range, in inches
    100, // small error range timeout, in milliseconds
    3, // large error range, in inches
    500, // large error range timeout, in milliseconds
    10 // maximum acceleration (slew)
);

// turning PID
lemlib::ControllerSettings angular_controller(
    2.15, // proportional gain (kP)
    0, // integral gain (kI)
    12, // derivative gain (kD)
    0, // anti windup
    0, // small error range, in inches
    0, // small error range timeout, in milliseconds
    0, // large error range, in inches
    0, // large error range timeout, in milliseconds
    0 // maximum acceleration (slew)
);

// input curve for throttle input during driver control
lemlib::ExpoDriveCurve throttle_curve(
    3, // joystick deadband out of 127
    10, // minimum output where drivetrain will move out of 127
    1.019 // expo curve gain
);

// input curve for steer input during driver control
lemlib::ExpoDriveCurve steer_curve(
    3, // joystick deadband out of 127
    10, // minimum output where drivetrain will move out of 127
    1.019 // expo curve gain
);

} // namespace

lemlib::Chassis chassis(drivetrain, lateral_controller, angular_controller, sensors, &throttle_curve, &steer_curve);
