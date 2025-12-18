#include "MathCourse.h"
using namespace std;

MathCourse::MathCourse() {
    setData("Mathematics", "M101", 3);
}

void MathCourse::setData(string n, string c, int cr) {
    name = n;
    code = c;
    credits = cr;
}

void MathCourse::printInfo() {
    cout << code
        << " - "
        << name
        << " ("
        << credits
        << " credits)"
        << endl;
}

string MathCourse::getName() {
    return name;
}

string MathCourse::getCode() {
    return code;
}

int MathCourse::getCredits() {
    return credits;
}
