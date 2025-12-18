#pragma once
#include <vector>
#include <iostream>

using namespace std;

#include "Course.h"
#include "MathCourse.h"
#include "ProgrammingCourse.h"
#include "EnglishCourse.h"
#include "Student.h"

class RegistrationManager {
private:
    vector<Course*> courses;
    vector<Student> students;

public:
    RegistrationManager();
    ~RegistrationManager();

    void initCourses();
    void initStudents();

    void listCourses();
    void listStudents();

    void registerStudentToCourse();
    void showStudentCourses();

    void registrationStudent();

private:    
    int chooseStudentIndex();
    int chooseCourseIndex();
    void cleanup();
};
