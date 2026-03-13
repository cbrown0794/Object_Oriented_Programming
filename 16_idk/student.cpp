#include <iostream>
#include "student.hpp"


int Student::totalStudents = 0;

Student::Student(const std::string& name, double gpa) : id(++totalStudents), name(name), gpa(gpa) {
}

void Student::print() const {
    std::cout << "ID: " << id << ", Name: " << name << ", GPA: " << gpa
              << ", Eligible: " << (canGraduate() ? "Yes" : "No") << std::endl;
}

bool Student::canGraduate() const {
    return gpa >= 2.0;
}