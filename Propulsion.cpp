/**
 * File Name: Propulsion.cpp
 * Name : Seyed Ali Mirmohammad 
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

