/**
 * File Name: Starship.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */
#include "Starship.h"
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

Starship::Starship(double fuel, double light,
                   double passengers, double cargo,
                   double workstations,
                   int torpedoes, int laserCannons)
    : propulsion(fuel, light),
      payload(passengers, cargo, workstations),
      weapon(torpedoes, laserCannons),
      speed(0.0),
      distance(0.0) {}

bool Starship::ChangeSpeed(double deltaSpeed) {
    if (!std::isfinite(deltaSpeed) ||
        speed + deltaSpeed < 0.0)
        return false;

    const double target = speed + deltaSpeed;

    const double energy = std::max(
        0.0,
        0.5 * payload.GetMass() *
            (target * target - speed * speed)
    );

    if (!propulsion.ConsumeFuel(energy))
        return false;

    speed = target;
    return true;
}

void Starship::Travel(double seconds,
                      double newLightLevel) {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return;

    distance += speed * seconds;

    propulsion.SetLightLevel(newLightLevel);
    propulsion.GenerateFuel(seconds);
}

bool Starship::FireTorpedoes(int count) {
    return weapon.FireTorpedoes(count);
}

bool Starship::FireLaserCannons(double seconds) {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return false;

    return propulsion.ConsumeFuel(
        weapon.FireLaserCannons(seconds)
    );
}

void Starship::GenerateReport() const {
    std::cout << std::fixed << std::setprecision(2)
              << "The star ship is travelling at "
              << speed
              << "m/s and has travelled "
              << distance << "m.\n";

    propulsion.GenerateReport();
    payload.GenerateReport();
    weapon.GenerateReport();
}