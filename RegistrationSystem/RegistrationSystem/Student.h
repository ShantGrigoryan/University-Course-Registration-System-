#pragma once
#include <vector>
#include <string>
#include <iostream>
#include "Person.h"
using namespace std;

class Student : public Person {
private:
    vector<string> courseList;

public:
    Student(string firstName, string lastName);

    void addCourse(string courseName);
    void printMyCourse();
    void dropCourse(string courseName);
    bool isRegistered(string courseName);

    void getInfo() override;
    void getRole() override;
};
