#include <iostream>
#include "Student.h"
using namespace std;
student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called for " << name << endl;
}
student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called for " << name << endl;
}
~student() {
    cout << "Destructor called for " << name << endl;
}
void setname(string n) {
    name = n;
}
void setage(int a) {
    age = a;
}
void setrollno(int r) {
    rollNo = r;
}
void setgpa(float g) {
    gpa = g; 
}
string getname() {
    return name;
}
int getage() {
    return age;
}
int getrollno() {
    return rollNo;
}
float getgpa() {
    return gpa;
}
void Student::displayinfo() {
    cout << "Student Information";
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "GPA: " << gpa << endl;
}
void Student::displayGrade() {
    cout << "Grade: ";
    if (gpa >= 3.7)
        cout << "A (Excellent)";
    else if (gpa >= 3.0)
        cout << "B (Good)";
    else if (gpa >= 2.0)
        cout << "C (Average)";
    else
        cout << "F (Fail)";
    cout << endl;
}
