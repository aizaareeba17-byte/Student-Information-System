#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    student s1;
    s1.setName("Areeba");
    s1.setAge(20);
    s1.setRollNo(082);
    s1.setGPA(3.6);
    s1.displayInfo();
    s1.displayGrade();
    
    student s2("Aiza", 21, 804, 2.9);
    s2.displayInfo();
    s2.displayGrade();

    Student s3("Aliza", 19, 109,1.8);
    s3.displayInfo();
    s3.displayGrade();

    return 0;
}
