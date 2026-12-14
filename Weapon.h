/**
 * File Name: Weapon.h
 * Name : Seyed Ali Mirmohammad & Murilo Colombo
 * Student Number : 103846267
 * SEP101 - Assignment 2
 */

#ifndef WEAPON__H
#define WEAPON__H


class Weapon{
    private:
        int torpedoes;
        int laserCannons;
    public:
         static constexpr int TorpedoCapacity = 100;
    static constexpr int MaxLaserCannons = 8;

    static constexpr double LaserEnergyPerSecond =
        1000000000000.0;

    Weapon();
    Weapon(int numberOfTorpedoes,
           int numberOfLaserCannons);

    bool FireTorpedoes(int count);
    double FireLaserCannons(double seconds) const;

    void AddTorpedoes(int count);
    void AddLaserCannons(int count);

    int GetTorpedoCount() const;
    void GenerateReport() const;

    bool fireTorpedoes(int count) {
        return FireTorpedoes(count);
    }

    double fireLaserCannons(double seconds) const {
        return FireLaserCannons(seconds);
    }

    void addTorpedoes(int count) { AddTorpedoes(count); }
    void addLaserCannons(int count) { AddLaserCannons(count); }
    void generateReport() const { GenerateReport(); }
};



// Use the same name for later on
using Weapons = Weapon;
using WeaponsSystem = Weapon;

#endif /*WEAPON__H*/