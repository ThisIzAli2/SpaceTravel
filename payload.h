/**
 * File Name: Payload.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Lab 10: Simulator
 */


#ifndef __PAYLOAD_H
#define __PAYLOAD_H

class Payload{
    private:
        double passengers;
        double cargo;
        double workstations;
    
    public:
        Payload();
        Payload(double passengersMass, double cargoMass,
            double workstationsMass);
        double GetMass() const;
        void AddPassengers(double mass);
        void AddCargo(double mass);
        void AddWorkstations(double mass);

        void GenerateReport() const;

};

#endif /*__PAYLOAD_H*/