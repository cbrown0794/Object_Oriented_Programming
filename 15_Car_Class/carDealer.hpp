#include "Car.hpp"
#include <vector>
#ifndef CARDEALER_HPP
#define CARDEALER_HPP

class carDealer {
public:
    void showInventory() const;
    void addCar(const Car& car);


private:
    std::vector<Car> inventory;

};

#endif