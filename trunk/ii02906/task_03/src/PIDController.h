#pragma once

/**
 * @file PIDController.h
 * @brief Discrete PID controller.
 */

 /**
  * @class PIDController
  * @brief Implements Proportional-Integral-Derivative control.
  */
class PIDController {
private:
    double Kp, Ki, Kd;
    double dt;
    double prev_error;
    double integral;
    double max_output;
    double min_output;

public:
    PIDController(double kp, double ki, double kd, double dt, double min_out, double max_out);
    double calculate(double setpoint, double current_value);
    void reset();
};