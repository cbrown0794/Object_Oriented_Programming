#include "student.hpp"
#include <iostream>

int main(void) {
    std::cout << "Total students: " << Student::totalStudents;
    std::cout << std::endl;

    Student s1("Bob", 3.2);
    Student s2("Annd", 3.0);

    s1.print();
    s2.print();

    std::cout << "Total students: " << Student::totalStudents << std::endl;

}