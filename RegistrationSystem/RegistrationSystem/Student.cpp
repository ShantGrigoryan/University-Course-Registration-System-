#include "Student.h"
using namespace std;

Student::Student(string firstName, string lastName) {
    fName = firstName;
    lName = lastName;
    id += 1;
}

void Student::addCourse(string courseName) {
    if (!isRegistered(courseName)) {
        courseList.push_back(courseName);
    }
}

bool Student::isRegistered(string courseName) {
    for (int i = 0; i < courseList.size(); i++) {
        if (courseList[i] == courseName) return true;
    }
    return false;
}

void Student::dropCourse(string courseName) {
    for (int i = 0; i < courseList.size(); i++) {
        if (courseList[i] == courseName) {
            courseList.erase(courseList.begin() + i);
            return;
        }
    }
}

void Student::printMyCourse() {
    cout << "Courses:\n";
    for (int i = 0; i < courseList.size(); i++) {
        cout << (i + 1) << ". " << courseList[i] << endl;
    }
}

void Student::getInfo() {
    cout << "Student - " << fName << " " << lName
        << " | Id - " << id << endl;
    printMyCourse();
}

void Student::getRole() {
    cout << "Role: Student" << endl;
}
