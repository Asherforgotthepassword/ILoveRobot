#pragma once
#include "lemlib/api.hpp"  //IWYU pragma: keep

// LemLib chassis, created once in chassis.cpp.
// Not used yet: driver control goes through Robot/Drivetrain.
// Before calling chassis.calibrate() or any motion functions, set the IMU port in chassis.cpp.
extern lemlib::Chassis chassis;
