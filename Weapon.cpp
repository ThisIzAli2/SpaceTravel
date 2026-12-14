/**
 * File Name: Weapon.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */


#include "Weapon.h"
#include <algorithm>
#include <cmath>
#include <iostream>

Weapon::Weapon(){
    this->torpedoes = 0.0;
    this->laserCannons = 0.0;
}

Weapon::Weapon(int numberOfTorpedoes,
               int numberOfLaserCannons)
    : Weapon() {
    AddTorpedoes(numberOfTorpedoes);
    AddLaserCannons(numberOfLaserCannons);
}

bool Weapon::FireTorpedoes(int count) {
    if (count < 0 || count > torpedoes)
        return false;

    torpedoes -= count;
    return true;
}

double Weapon::FireLaserCannons(double seconds) const {
    if (!std::isfinite(seconds) || seconds < 0.0)
        return 0.0;

    return LaserEnergyPerSecond * laserCannons * seconds;
}

void Weapon::AddTorpedoes(int count) {
    if (count > 0) {
        torpedoes += std::min(
            count, TorpedoCapacity - torpedoes
        );
    }
}

void Weapon::AddLaserCannons(int count) {
    if (count > 0) {
        laserCannons += std::min(
            count, MaxLaserCannons - laserCannons
        );
    }
}

int Weapon::GetTorpedoCount() const {
    return torpedoes;
}

void Weapon::GenerateReport() const {
    std::cout << "Weapon: number of laser cannons:"
              << laserCannons
              << ", number of torpedoes:"
              << torpedoes << ".\n";
}