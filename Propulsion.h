/**
 * File Name: Propulsion.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Lab 10: Simulator
 */


#ifndef PROPULSION_H
#define PROPULSION_H

class Propulsion{
    private:
        double fuelLevel;
        double lightLevel;

    public:
        static constexpr double TankCapacity = 1000.0;
        static constexpr double SpeedOfLight = 299792458.0;
        // Use static because we do not need the instances to use these attributes


        Propulsion();
        Propulsion(double initialFuel, double initialLight);
        bool CanConsumeFuel(double energy) const;
        bool ConsumeFuel(double energy);

        void AddFuel(double mass);
        void GenerateFuel(double seconds);
        void SetLightLevel(double level);

        double GetFuelLevel() const;
        double GetLightLevel() const;

        void GenerateReport() const;

        bool canConsumeFuel(double energy) const {
            return CanConsumeFuel(energy);
        }

        bool consumeFuel(double energy) {
            return ConsumeFuel(energy);
        }

        void addFuel(double mass) { AddFuel(mass); }
        void generateFuel(double seconds) { GenerateFuel(seconds); }
        void setLightLevel(double level) { SetLightLevel(level); }
        double getFuelLevel() const { return GetFuelLevel(); }
        void generateReport() const { GenerateReport(); }
};



#endif /*PROPULSION_H*/