#pragma once

#include <string>
#include "entities/Vehicle.hpp"

namespace traffic {

class Car : public Vehicle {
public:
    static constexpr double kDefaultBaseWeight = 1.0;

    Car(std::string id, int spawnStep, double baseWeight = kDefaultBaseWeight);
    std::string getTypeName() const override;
};

class Bus : public Vehicle {
public:
    static constexpr double kDefaultBaseWeight = 3.0;

    Bus(std::string id, int spawnStep, double baseWeight = kDefaultBaseWeight);
    std::string getTypeName() const override;
};

class EmergencyVehicle : public Vehicle {
public:
    static constexpr double kDefaultBaseWeight = 50.0;

    EmergencyVehicle(std::string id, int spawnStep, double baseWeight = kDefaultBaseWeight);
    std::string getTypeName() const override;
    bool isEmergency() const noexcept override;
};

} // namespace traffic