/**
 * File Name: CargoShip.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */

#include "CargoShip.h"
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

CargoShip::CargoShip(double fuel, double light,
                     double passengers, double cargo,
                     double workstations)
    : propulsion(fuel, light),
      payload1(passengers, cargo, workstations),
      payload2(passengers, cargo, workstations),
      speed(0.0),
      distance(0.0) {}

bool CargoShip::ChangeSpeed(double deltaSpeed) {
    if (!std::isfinite(deltaSpeed) ||
        speed + deltaSpeed < 0.0)
        return false;

    const double target = speed + deltaSpeed;

    const double mass =
        payload1.GetMass() + payload2.GetMass();

    const double energy = std::max(
        0.0,
        0.5 * mass * (target * target - speed * speed)
    );

    if (!propulsion.ConsumeFuel(energy))
        return false;

    speed = target;
    return true;
}

void CargoShip::Travel(double seconds,
                       double newLightLevel) {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return;

    distance += speed * seconds;

    propulsion.SetLightLevel(newLightLevel);
    propulsion.GenerateFuel(seconds);
}

void CargoShip::GenerateReport() const {
    std::cout << std::fixed << std::setprecision(2)
              << "The cargo ship is travelling at "
              << speed
              << "m/s and has travelled "
              << distance / 1000.0 << "km.\n";

    propulsion.GenerateReport();
    payload1.GenerateReport();
    payload2.GenerateReport();
}