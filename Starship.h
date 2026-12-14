/**
 * File Name: Starship.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */
#ifndef STARSHIP_H
#define STARSHIP_H

#include "payload.h"
#include "Propulsion.h"
#include "Weapon.h"

class Starship {
private:
    Propulsion propulsion;
    Payload payload;
    Weapon weapon;

    double speed;
    double distance;

public:
    Starship(double fuel, double light,
             double passengers, double cargo,
             double workstations,
             int torpedoes, int laserCannons);

    bool ChangeSpeed(double deltaSpeed);
    void Travel(double seconds, double newLightLevel);

    bool FireTorpedoes(int count);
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

using StarShip = Starship;

#endif