#pragma once
#include <string>
#include <iostream>
using namespace std;

class Person {
protected:
    string fName;
    string lName;
    int id;

public:
    virtual void getInfo() = 0;
    virtual void getRole() = 0;
    virtual ~Person() {}
};
