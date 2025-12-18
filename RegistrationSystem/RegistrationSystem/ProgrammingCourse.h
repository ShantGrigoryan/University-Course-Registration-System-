#pragma once
#include "Course.h"
using namespace std;

class ProgrammingCourse : public Course
{
public:
    ProgrammingCourse();

    void printInfo() override;

    string getName() override;
    string getCode() override;
    int getCredits() override;
};
