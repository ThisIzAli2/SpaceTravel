/**
 * File Name: StarFleet.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */
#include <iostream>
#include "CargoShip.h"
#include "Starship.h"
#include "Warbird.h"

void PrintFleet(const Warbird& warbird,
                const Starship& starship,
                const CargoShip& cargo1,
                const CargoShip& cargo2) {

    warbird.GenerateReport();
    std::cout << '\n';

    starship.GenerateReport();
    std::cout << '\n';

    cargo1.GenerateReport();
    std::cout << '\n';

    cargo2.GenerateReport();
    std::cout << '\n';
}

int main() {
    const double c = Propulsion::SpeedOfLight;

    const double initialLight = 0.10;
    const double travelLight = 0.01;
    const double travelTime = 36000.0;

    Warbird warbird(
        1000.0, initialLight,
        30000.0, 100000.0, 3000.0,
        100, 5
    );

    Starship starship(
        1000.0, initialLight,
        100000.0, 300000.0, 10000.0,
        100, 5
    );

    CargoShip cargo1(
        1000.0, initialLight,
        1000000.0, 5000000.0, 10000.0
    );

    CargoShip cargo2(
        1000.0, initialLight,
        1500000.0, 7500000.0, 15000.0
    );

    // Acceleration 1
    std::cout << "ACCELERATION REPORT 1:\n";

    if (!warbird.ChangeSpeed(0.01 * c))
        std::cout << "The warbird cannot keep up\n";

    if (!starship.ChangeSpeed(0.01 * c))
        std::cout << "The starship cannot keep up\n";

    if (!cargo1.ChangeSpeed(0.01 * c))
        std::cout << "The cargo1 ship cannot keep up\n";

    if (!cargo2.ChangeSpeed(0.01 * c))
        std::cout << "The cargo2 ship cannot keep up\n";

    PrintFleet(warbird, starship, cargo1, cargo2);

    // Travel 1
    std::cout << "TRAVEL REPORT 1:\n";

    warbird.Travel(travelTime, travelLight);
    starship.Travel(travelTime, travelLight);
    cargo1.Travel(travelTime, travelLight);
    cargo2.Travel(travelTime, travelLight);

    PrintFleet(warbird, starship, cargo1, cargo2);

    // Acceleration 2
    std::cout << "ACCELERATION REPORT 2:\n";

    if (!warbird.ChangeSpeed(0.005 * c))
        std::cout << "The warbird cannot keep up\n";

    if (!starship.ChangeSpeed(0.005 * c))
        std::cout << "The starship cannot keep up\n";

    if (!cargo1.ChangeSpeed(0.005 * c))
        std::cout << "The cargo1 ship cannot keep up\n";

    if (!cargo2.ChangeSpeed(0.005 * c))
        std::cout << "The cargo2 ship cannot keep up\n";

    PrintFleet(warbird, starship, cargo1, cargo2);

    // Travel 2
    std::cout << "TRAVEL REPORT 2:\n";

    warbird.Travel(travelTime, travelLight);
    starship.Travel(travelTime, travelLight);
    cargo1.Travel(travelTime, travelLight);
    cargo2.Travel(travelTime, travelLight);

    PrintFleet(warbird, starship, cargo1, cargo2);

    // Acceleration 3
    std::cout << "ACCELERATION REPORT 3:\n";

    if (!warbird.ChangeSpeed(0.005 * c))
        std::cout << "The warbird cannot keep up\n";

    if (!starship.ChangeSpeed(0.005 * c))
        std::cout << "The starship cannot keep up\n";

    if (!cargo1.ChangeSpeed(0.005 * c))
        std::cout << "The cargo1 ship cannot keep up\n";

    if (!cargo2.ChangeSpeed(0.005 * c))
        std::cout << "The cargo2 ship cannot keep up\n";

    PrintFleet(warbird, starship, cargo1, cargo2);

    // Combat
    std::cout << "COMBAT REPORT 1:\n";

    warbird.FireTorpedoes(10);
    warbird.FireLaserCannons(60.0);
    starship.FireLaserCannons(60.0);

    PrintFleet(warbird, starship, cargo1, cargo2);

    return 0;
}