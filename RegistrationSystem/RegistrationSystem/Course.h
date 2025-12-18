#pragma once
#include <iostream>
#include <string>
using namespace std;

class Course {
protected:
    string name;
    string code;
    int credits;

public:
    virtual void printInfo() = 0;

    virtual string getName() = 0;
    virtual string getCode() = 0;
    virtual int getCredits() = 0;

    virtual ~Course() {}
};
