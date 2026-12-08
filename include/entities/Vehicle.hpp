#pragma once

#include <stdexcept>
#include <string>
#include <utility>

namespace traffic {

class Vehicle {
private:
    std::string id_;
    int spawnStep_{0};
    double baseWeight_{1.0};
    double customWeightModifier_{1.0};

protected:
    Vehicle(const Vehicle&) = default;
    Vehicle& operator=(const Vehicle&) = default;
    Vehicle(Vehicle&&) noexcept = default;
    Vehicle& operator=(Vehicle&&) noexcept = default;

public:
    Vehicle(std::string id, int spawnStep, double baseWeight)
        : id_(std::move(id)), spawnStep_(spawnStep), baseWeight_(baseWeight) {
        if (id_.empty()) {
            throw std::invalid_argument("Identyfikator pojazdu nie moze byc pusty.");
        }
        if (spawnStep_ < 0) {
            throw std::invalid_argument("Krok wjazdu pojazdu nie moze byc ujemny.");
        }
        if (baseWeight_ <= 0.0) {
            throw std::invalid_argument("Waga bazowa pojazdu musi byc dodatnia.");
        }
    }

    virtual ~Vehicle() = default;

    // Zarzadzanie wagami priorytetu
    void setBaseWeight(double weight) {
        if (weight <= 0.0) {
            throw std::invalid_argument("Waga bazowa pojazdu musi byc dodatnia.");
        }
        baseWeight_ = weight;
    }

    void setWeightModifier(double mod) {
        if (mod <= 0.0) {
            throw std::invalid_argument("Modyfikator wagi pojazdu musi byc dodatni.");
        }
        customWeightModifier_ = mod;
    }

    double getBaseWeight() const noexcept { return baseWeight_; }
    double getWeightModifier() const noexcept { return customWeightModifier_; }
    double getEffectiveWeight() const noexcept { return baseWeight_ * customWeightModifier_; }

    // Identyfikacja i czas przejazdu
    const std::string& getId() const noexcept { return id_; }
    int getSpawnStep() const noexcept { return spawnStep_; }

    int calculateTravelTime(int exitStep) const {
        if (exitStep < spawnStep_) {
            throw std::invalid_argument("Krok wyjazdu nie moze byc mniejszy niz krok wjazdu.");
        }
        return exitStep - spawnStep_;
    }

    // Interfejs polimorficzny
    virtual std::string getTypeName() const = 0;
    virtual bool isEmergency() const noexcept { return false; }
};

} // namespace traffic