/**
 * File Name: payload.cpp
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */

#include "payload.h"
#include <iomanip>
#include <iostream>



Payload::Payload(){
    this->passengers = 0.0;
    this->cargo = 0.0;
    this->workstations = 0.0;
}

Payload::Payload(double passengersMass,
                 double cargoMass,
                 double workstationsMass){
    this->passengers = 0.0;
    this->cargo = 0.0;
    this->workstations = 0.0;

    this->AddPassengers(passengersMass);
    this->AddCargo(cargoMass);
    this->AddWorkstations(workstationsMass);
                 }


double Payload::GetMass() const{
    return passengers+cargo+workstations;
}

void Payload::AddPassengers(double mass){
    if (mass > 0.0){
        passengers += mass;
    }
}

void Payload::AddCargo(double mass){
    if (mass > 0.0){
        workstations += mass;
    }
}

void Payload::AddWorkstations(double mass) {
    if (mass > 0.0)
        workstations += mass;
}

void Payload::GenerateReport()const {
        std::cout << std::fixed << std::setprecision(2)
              << "Payload: mass of passengers:" << passengers
              << "kg, mass of cargo:" << cargo
              << "kg, mass of workstations:" << workstations
              << "kg.\n";
}

