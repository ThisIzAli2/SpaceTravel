/**
 * File Name: Starship.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */
#include "Warbird.h"
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

Warbird::Warbird(double fuelPerEngine,
                 double lightPerEngine,
                 double passengers,
                 double cargo,
                 double workstations,
                 int torpedoesPerWeapon,
                 int laserCannonsPerWeapon)
    : propulsion1(fuelPerEngine, lightPerEngine),
      propulsion2(fuelPerEngine, lightPerEngine),
      payload(passengers, cargo, workstations),
      weapon1(torpedoesPerWeapon, laserCannonsPerWeapon),
      weapon2(torpedoesPerWeapon, laserCannonsPerWeapon),
      speed(0.0),
      distance(0.0) {}

bool Warbird::ChangeSpeed(double deltaSpeed) {
    if (!std::isfinite(deltaSpeed) ||
        speed + deltaSpeed < 0.0)
        return false;

    const double target = speed + deltaSpeed;

    const double energy = std::max(
        0.0,
        0.5 * payload.GetMass() *
            (target * target - speed * speed)
    );

    const double energyPerEngine = energy / 2.0;

    if (!propulsion1.CanConsumeFuel(energyPerEngine) ||
        !propulsion2.CanConsumeFuel(energyPerEngine)) {
        return false;
    }

    propulsion1.ConsumeFuel(energyPerEngine);
    propulsion2.ConsumeFuel(energyPerEngine);

    speed = target;
    return true;
}

void Warbird::Travel(double seconds,
                     double newLightLevel) {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return;

    distance += speed * seconds;

    propulsion1.SetLightLevel(newLightLevel);
    propulsion2.SetLightLevel(newLightLevel);

    propulsion1.GenerateFuel(seconds);
    propulsion2.GenerateFuel(seconds);
}

bool Warbird::FireTorpedoes(int countPerWeapon) {
    if (countPerWeapon < 0 ||
        countPerWeapon > weapon1.GetTorpedoCount() ||
        countPerWeapon > weapon2.GetTorpedoCount()) {
        return false;
    }

    weapon1.FireTorpedoes(countPerWeapon);
    weapon2.FireTorpedoes(countPerWeapon);

    return true;
}

bool Warbird::FireLaserCannons(double seconds) {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return false;

    const double energy1 =
        weapon1.FireLaserCannons(seconds);

    const double energy2 =
        weapon2.FireLaserCannons(seconds);

    if (!propulsion1.CanConsumeFuel(energy1) ||
        !propulsion2.CanConsumeFuel(energy2)) {
        return false;
    }

    propulsion1.ConsumeFuel(energy1);
    propulsion2.ConsumeFuel(energy2);

    return true;
}

void Warbird::GenerateReport() const {
    std::cout << std::fixed << std::setprecision(2)
              << "The war bird is travelling at "
              << speed
              << "m/s and has travelled "
              << distance << "m.\n";

    propulsion1.GenerateReport();
    propulsion2.GenerateReport();

    payload.GenerateReport();

    weapon1.GenerateReport();
    weapon2.GenerateReport();
}