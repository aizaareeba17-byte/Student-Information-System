#include <iostream>
#include <string>
using namespace std;

class student {
private:
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    student();                                
    student(string n, int a, int r, float g = 0.0);  
    ~student();                               
    void setname(string n);
    void setage(int a);
    void setrollno(int r);
    void setgpa(float g);
    string getname();
    int getage();
    int getrollno();
    float getgpa();
    void displayinfo();
    void displaygrade();
};


