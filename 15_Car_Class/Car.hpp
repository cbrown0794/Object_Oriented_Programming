#include <string>
#include <iostream>

#ifndef CAR_HPP
#define CAR_HPP

class Car {

public:
    //no arg constructor
    Car() {
        setMake("...");
        setModel("...");
        setYear(1900);
        setMPG(0);
    }

    //get methods
    std::string getMake() const {
        return make;
    }
    
    std::string getModel() const {
        return model;
    }
    
    int getYear() const {
        return year;
    }
    
    double getMPG() const {
        return MPG;
    }
    
    void print_info() const {
        std::cout << make << std::endl;
        std::cout << model << std::endl;
        std::cout << year << std::endl;
        std::cout << MPG << std::endl;
    }

    //constructor with arguments
    Car(const std::string& make_, const std::string& model_, int year_, double MPG_) {
        setMake(make_);
        setModel(model_);
        setYear(year_);
        setMPG(MPG_);
    }

    //set methods
    void setMake(const std::string& make_) {
        if (!make_.empty()) {
            make = make_;
        }
    }
    
    void setModel(const std::string& model_) {
        if (!model_.empty()) {
            model = model_;
        }
    }
    
    void setYear(int year_) {
        year = (year_ > 1900) ? year_ : 1900;
    }
    
    void setMPG(double MPG_) {
        MPG = (MPG_ > 0) ? MPG_ : 0;
    }

private:
    std::string make;
    std::string model;
    int year;
    double MPG;

};

#endif