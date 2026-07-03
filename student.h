#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>

using namespace std;

class Student
{
private:
    string rollNo;
    string name;
    string age;
    string course;

public:
    void inputStudent();
    void displayStudents();
    void searchStudent();
    void updateStudent();
    void deleteStudent();
};

#endif