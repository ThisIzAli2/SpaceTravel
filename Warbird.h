/**
 * File Name: Warbird.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */
#ifndef WARBIRD_H
#define WARBIRD_H

#include "payload.h"
#include "Propulsion.h"
#include "Weapon.h"

class Warbird {
private:
    Propulsion propulsion1;
    Propulsion propulsion2;

    Payload payload;

    Weapon weapon1;
    Weapon weapon2;

    double speed;
    double distance;

public:
    Warbird(double fuelPerEngine, double lightPerEngine,
            double passengers, double cargo,
            double workstations,
            int torpedoesPerWeapon,
            int laserCannonsPerWeapon);

    bool ChangeSpeed(double deltaSpeed);
    void Travel(double seconds, double newLightLevel);

    bool FireTorpedoes(int countPerWeapon);
    bool FireLaserCannons(double seconds);

    void GenerateReport() const;

    bool changeSpeed(double deltaSpeed) {
        return ChangeSpeed(deltaSpeed);
    }

    void travel(double seconds, double light) {
        Travel(seconds, light);
    }

    bool fireTorpedoes(int count) {
        return FireTorpedoes(count);
    }

    bool fireLaserCannons(double seconds) {
        return FireLaserCannons(seconds);
    }

    void generateReport() const {
        GenerateReport();
    }
};

using WarBird = Warbird;

#endif