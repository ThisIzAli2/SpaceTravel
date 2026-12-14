/**
 * File Name: CargoShip.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */

#ifndef CARGO_SHIP_H
#define CARGO_SHIP_H

#include "payload.h"
#include "Propulsion.h"

class CargoShip {
private:
    Propulsion propulsion;
    Payload payload1;
    Payload payload2;

    double speed;
    double distance;

public:
    CargoShip(double fuel, double light,
              double passengers, double cargo,
              double workstations);

    bool ChangeSpeed(double deltaSpeed);
    void Travel(double seconds, double newLightLevel);
    void GenerateReport() const;

    bool changeSpeed(double deltaSpeed) {
        return ChangeSpeed(deltaSpeed);
    }

    void travel(double seconds, double light) {
        Travel(seconds, light);
    }

    void generateReport() const {
        GenerateReport();
    }
};

#endif