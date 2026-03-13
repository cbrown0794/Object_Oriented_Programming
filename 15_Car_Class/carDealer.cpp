#include "carDealer.hpp"
#include <iostream>


void carDealer::addCar(const Car& car){
    inventory.push_back(car);
}

void carDealer::showInventory() const {
    for (int i = 0; i < inventory.size(); i++){
        inventory[i].print_info();
    }
}