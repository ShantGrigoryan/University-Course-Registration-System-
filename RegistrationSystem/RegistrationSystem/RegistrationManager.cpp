#include "RegistrationManager.h"

using namespace std;

RegistrationManager::RegistrationManager() {}

RegistrationManager::~RegistrationManager() {
    cleanup();
}

void RegistrationManager::initCourses() {
    courses.push_back(new MathCourse());
    courses.push_back(new ProgrammingCourse());
    courses.push_back(new EnglishCourse());
}

void RegistrationManager::initStudents() {
    students.push_back(Student("Diana", "Mikayelyan"));
    students.push_back(Student("Shant", "Grigoryan"));
}

void RegistrationManager::listCourses() {
    cout << "\n--- Courses ---\n";
    for (int i = 0; i < (int)courses.size(); i++) {
        cout << (i + 1) << ". ";
        courses[i]->printInfo();
    }
}

void RegistrationManager::listStudents() {
    cout << "\n--- Students ---\n";
    for (int i = 0; i < (int)students.size(); i++) {
        cout << (i + 1) << ". ";
        students[i].getInfo();
    }
}

int RegistrationManager::chooseStudentIndex() {
    if (students.empty()) {
        cout << "No students.\n";
        return -1;
    }
    cout << "Choose student number (1-" << students.size() << "): ";
    int num;
    cin >> num;
    if (num < 1 || num >(int)students.size()) return -1;
    return num - 1;
}

int RegistrationManager::chooseCourseIndex() {
    if (courses.empty()) {
        cout << "No courses.\n";
        return -1;
    }

    cout << "Choose course number (1-" << courses.size() << "):\n";
    for (int i = 0; i < (int)courses.size(); i++) {
        cout << (i + 1) << ". " << courses[i]->getCode()
            << " - " << courses[i]->getName() << "\n";
    }

    int num;
    cin >> num;
    if (num < 1 || num >(int)courses.size()) return -1;
    return num - 1;
}

void RegistrationManager::registerStudentToCourse() {
    int sIdx = chooseStudentIndex();
    if (sIdx == -1) {
        cout << "Wrong student.\n";
        return;
    }

    int cIdx = chooseCourseIndex();
    if (cIdx == -1) {
        cout << "Wrong course.\n";
        return;
    }

    string courseCode = courses[cIdx]->getCode();
    students[sIdx].addCourse(courseCode);

    cout << "Registered successfully!\n";
}

void RegistrationManager::showStudentCourses() {
    int sIdx = chooseStudentIndex();
    if (sIdx == -1) {
        cout << "Wrong student.\n";
        return;
    }
    students[sIdx].getInfo();
}

void RegistrationManager::cleanup() {
    for (int i = 0; i < (int)courses.size(); i++) {
        delete courses[i];
    }
    courses.clear();
}

void RegistrationManager::registrationStudent() {
    string name;
    cout << "Enter Student name - ";
    cin >> name;
    string lastName;
    cout << "Enter Student lastame - ";
    cin >> lastName;
    students.push_back(Student(name, lastName));
}
