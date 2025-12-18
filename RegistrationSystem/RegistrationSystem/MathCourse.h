#pragma once
#include <iostream>
#include <string>
#include "Course.h"
using namespace std;

class MathCourse : public Course {
public:
    MathCourse();

    void printInfo() override;

    string getName() override;
    string getCode() override;
    int getCredits() override;

    void setData(string n, string c, int cr);
};
