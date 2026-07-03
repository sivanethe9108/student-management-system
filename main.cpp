#include <iostream>
#include "Student.h"

using namespace std;

int main()
{
    Student s1;
    int choice;

    do
    {
        cout << "\n=====================================\n";
        cout << "   STUDENT MANAGEMENT SYSTEM\n";
        cout << "=====================================\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "=====================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                s1.inputStudent();
                break;

            case 2:
                s1.displayStudents();
                break;

            case 3:
                s1.searchStudent();
                break;

            case 4:
                s1.updateStudent();
                break;

            case 5:
                s1.deleteStudent();
                break;

            case 6:
                cout << "\nThank you for using Student Management System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Please try again.\n";
        }

    } while(choice != 6);

    return 0;
}