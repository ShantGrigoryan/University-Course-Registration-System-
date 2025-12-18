#include "EnglishCourse.h"
#include <iostream>
using namespace std;

EnglishCourse::EnglishCourse() {
    name = "English";
    code = "E123";
    credits = 9;
}

void EnglishCourse::printInfo() {
    cout << code << " - " << name
        << " (" << credits << " credits)" << endl;
}

string EnglishCourse::getName() {
    return name;
}

string EnglishCourse::getCode() {
    return code;
}

int EnglishCourse::getCredits() {
    return credits;
}
