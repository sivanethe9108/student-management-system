#include "Student.h"
#include <cstdio>
void Student::inputStudent()
{
    ofstream file("student.txt", ios::app);

    cout << "Enter Roll No: ";
    getline(cin >> ws, rollNo);

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    getline(cin, age);

    cout << "Enter Course: ";
    getline(cin, course);

    file << rollNo << endl;
    file << name << endl;
    file << age << endl;
    file << course << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void Student::displayStudents()
{
    ifstream file("student.txt");

    if(!file)
    {
        cout << "File not found!\n";
        return;
    }

    cout << "\n----- Student Records -----\n";

    while(getline(file, rollNo))
    {
        getline(file, name);
        getline(file, age);
        getline(file, course);

        cout << "\n--------------------------\n";
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
        cout << "Age     : " << age << endl;
        cout << "Course  : " << course << endl;
    }

    file.close();
}

void Student::searchStudent()
{
    ifstream file("student.txt");

    string searchRoll;
    bool found = false;

    cout << "Enter Roll No to search: ";
    cin >> searchRoll;

    while(getline(file, rollNo))
    {
        getline(file, name);
        getline(file, age);
        getline(file, course);

        if(rollNo == searchRoll)
        {
            cout << "\nStudent Found!\n";
            cout << "Roll No : " << rollNo << endl;
            cout << "Name    : " << name << endl;
            cout << "Age     : " << age << endl;
            cout << "Course  : " << course << endl;

            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "Student not found!\n";
    }

    file.close();
}

void Student::updateStudent()
{
    ifstream file("student.txt");
    ofstream temp("temp.txt");

    string updateRoll;
    bool found = false;

    cout << "Enter Roll No to update: ";
    cin >> updateRoll;

    while(getline(file, rollNo))
    {
        getline(file, name);
        getline(file, age);
        getline(file, course);

        if(rollNo == updateRoll)
        {
            cout << "Enter New Name: ";
            getline(cin >> ws, name);

            cout << "Enter New Age: ";
            getline(cin, age);

            cout << "Enter New Course: ";
            getline(cin, course);

            found = true;
        }

        temp << rollNo << endl;
        temp << name << endl;
        temp << age << endl;
        temp << course << endl;
    }

    file.close();
    temp.close();

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if(found)
        cout << "Student Updated Successfully!\n";
    else
        cout << "Student Not Found!\n";
}

void Student::deleteStudent()
{
    ifstream file("student.txt");
    ofstream temp("temp.txt");

    string deleteRoll;
    bool found = false;

    cout << "Enter Roll No to delete: ";
    cin >> deleteRoll;

    while(getline(file, rollNo))
    {
        getline(file, name);
        getline(file, age);
        getline(file, course);

        if(rollNo == deleteRoll)
        {
            found = true;
        }
        else
        {
            temp << rollNo << endl;
            temp << name << endl;
            temp << age << endl;
            temp << course << endl;
        }
    }

    file.close();
    temp.close();

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if(found)
        cout << "Student Deleted Successfully!\n";
    else
        cout << "Student Not Found!\n";
}