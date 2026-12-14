/**
 * File Name: Propulsion.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Lab 10: Simulator
 */

#include "Propulsion.h"
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>


Propulsion::Propulsion(){
    this->fuelLevel = 0.0;
    this->lightLevel = 0.0;
}

Propulsion::Propulsion(double initialFuel,
                       double initialLight){
    AddFuel(initialFuel);
    SetLightLevel(initialLight);
}

bool Propulsion::CanConsumeFuel(double energy) const {
    if (!std::isfinite(energy) || energy < 0.0)
        return false;

    double massRequired =
        energy / (SpeedOfLight * SpeedOfLight);

    return massRequired <= fuelLevel;
}

bool Propulsion::ConsumeFuel(double energy) {
    if (!CanConsumeFuel(energy))
        return false;

    fuelLevel -= energy / (SpeedOfLight * SpeedOfLight);
    return true;
}

void Propulsion::AddFuel(double mass) {
    if (std::isfinite(mass) && mass > 0.0) {
        fuelLevel = std::min(TankCapacity, fuelLevel + mass);
    }
}

void Propulsion::GenerateFuel(double seconds) {
    if (std::isfinite(seconds) && seconds > 0.0) {
        AddFuel(lightLevel * seconds);
    }
}

void Propulsion::SetLightLevel(double level) {
    if (std::isfinite(level) && level >= 0.0) {
        lightLevel = level;
    }
}

double Propulsion::GetFuelLevel() const {
    return fuelLevel;
}

double Propulsion::GetLightLevel() const {
    return lightLevel;
}

void Propulsion::GenerateReport() const {
    std::cout << std::fixed << std::setprecision(2)
              << "Propulsion: fuel level: " << fuelLevel
              << "kg of matter/anti-matter, light level:"
              << lightLevel << ".\n";
}