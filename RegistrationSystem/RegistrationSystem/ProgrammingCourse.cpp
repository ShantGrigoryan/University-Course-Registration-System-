#include "ProgrammingCourse.h"
#include <iostream>
using namespace std;

ProgrammingCourse::ProgrammingCourse() {
    name = "Programming";
    code = "P101";
    credits = 5;
}

void ProgrammingCourse::printInfo() {
    cout << code
        << " - "
        << name
        << " ("
        << credits
        << " credits)"
        << endl;
}

string ProgrammingCourse::getName() {
    return name;
}

string ProgrammingCourse::getCode() {
    return code;
}

int ProgrammingCourse::getCredits() {
    return credits;
}
