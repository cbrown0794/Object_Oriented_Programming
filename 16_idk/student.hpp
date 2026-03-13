#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <string>

class Student {
public:
    int id;
    std::string name;
    double gpa;

    static int totalStudents;

    Student(const std::string& name, double gpa);
    void print() const;
    bool canGraduate() const;
};

#endif