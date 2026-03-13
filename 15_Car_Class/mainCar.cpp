#include "Car.hpp"
#include "carDealer.hpp"

int main(void){
    //create a object of car class
    Car ferrari_f50;

    // ferrari.print_info();
    ferrari_f50.setMake("Ferrari");
    ferrari_f50.setModel("F50");
    ferrari_f50.setYear(2025);
    ferrari_f50.setMPG(13.5);

    ferrari_f50.print_info();

    Car ferrari_superGT("Ferrari", "Super GT", 2021, 10.7);
    Car ferrari_spider("Ferrari", "Spider", 2020, 11.7);


    //create CarDealer
    carDealer lakeland_ferrari;
    lakeland_ferrari.addCar(ferrari_f50);
    lakeland_ferrari.addCar(ferrari_superGT);
    lakeland_ferrari.addCar(ferrari_spider);

    //show inventory
    lakeland_ferrari.showInventory();

    std::cout << isEfficient(ferrari_spider) << std::endl;

    return 0;
}

bool isEfficient(const Car& car) {
    return car.getMPG() > 20 ? true : false;
}