#include "entities/VehicleTypes.hpp"

#include <utility>

namespace traffic {

Car::Car(std::string id, int spawnStep, double baseWeight)
    : Vehicle(std::move(id), spawnStep, baseWeight) {}

std::string Car::getTypeName() const {
    return "Car";
}

Bus::Bus(std::string id, int spawnStep, double baseWeight)
    : Vehicle(std::move(id), spawnStep, baseWeight) {}

std::string Bus::getTypeName() const {
    return "Bus";
}

EmergencyVehicle::EmergencyVehicle(std::string id, int spawnStep, double baseWeight)
    : Vehicle(std::move(id), spawnStep, baseWeight) {}

std::string EmergencyVehicle::getTypeName() const {
    return "EmergencyVehicle";
}

bool EmergencyVehicle::isEmergency() const noexcept {
    return true;
}

} // namespace traffic