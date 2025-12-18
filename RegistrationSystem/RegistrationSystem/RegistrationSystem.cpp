#include <iostream>
using namespace std;
#include <vector>
#include "Course.h"
#include "MathCourse.h"
#include "ProgrammingCourse.h"
#include "EnglishCourse.h"
#include "RegistrationManager.h"


int main()
{

	RegistrationManager manager;
    manager.initCourses();
    manager.initStudents();

    int choice;
    while (true) {
        cout << "\n--- University Registration ---\n";
        cout << "1. List Courses\n";
        cout << "2. List Students\n";
        cout << "3. Register Student to Course\n";
        cout << "4. Show Student Courses\n";
        cout << "5. Register Student\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {
        case 1:
            manager.listCourses();
            break;
        case 2:
            manager.listStudents();
            break;
        case 3:
            manager.registerStudentToCourse();
            break;
        case 4:
            manager.showStudentCourses();
            break;
        case 5:
            manager.registrationStudent();
            break;
        case 0:
            return 0;
        default:
            cout << "Invalid option!\n";
        }
    }
	
}
