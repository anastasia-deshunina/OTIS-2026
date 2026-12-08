#include "PIDController.h"

PIDController::PIDController(double kp, double ki, double kd, double dt, double min_out, double max_out)
    : Kp(kp), Ki(ki), Kd(kd), dt(dt), prev_error(0), integral(0), min_output(min_out), max_output(max_out) {
}

double PIDController::calculate(double setpoint, double current_value) {
    double error = setpoint - current_value;
    double P = Kp * error;
    integral += error * dt;
    double I = Ki * integral;
    double derivative = (error - prev_error) / dt;
    double D = Kd * derivative;
    double output = P + I + D;

    if (output > max_output) {
        output = max_output;
        integral -= error * dt;
    }
    else if (output < min_output) {
        output = min_output;
        integral -= error * dt;
    }
    prev_error = error;
    return output;
}

void PIDController::reset() {
    prev_error = 0;
    integral = 0;
}