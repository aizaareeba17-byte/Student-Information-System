#include <iostream>
#include <string>
using namespace std;

// Base Class
class User {
protected:
    int id;
    string name;

public:
    // Constructor
    User(int id, string name) {
        this->id = id;
        this->name = name;
        cout << "User constructor called for " << name << endl;
    }
    void login() {
        cout << name << " logged in." << endl;
    }

    void logout() {
        cout << name << " logged out." << endl;
    }
    virtual ~User() {
        cout << "User destructor called for " << name << endl;
    }
};

// Derived Class: Student
class Student : public User {
public:
    Student(int id, string name) : User(id, name) {
        cout << "Student constructor called for " << name << endl;
    }

    void registerCourse() {
        cout << name << " registered for a course." << endl;
    }

    ~Student() {
        cout << "Student destructor called for " << name << endl;
    }
};

// Derived Class: Teacher
class Teacher : public User {
public:
    Teacher(int id, string name) : User(id, name) {
        cout << "Teacher constructor called for " << name << endl;
    }

    void uploadMarks() {
        cout << name << " uploaded marks." << endl;
    }

    ~Teacher() {
        cout << "Teacher destructor called for " << name << endl;
    }
};

// Derived Class: Admin
class Admin : public User {
public:
    Admin(int id, string name) : User(id, name) {
        cout << "Admin constructor called for " << name << endl;
    }

    void manageSystem() {
        cout << name << " is managing the system." << endl;
    }

    ~Admin() {
        cout << "Admin destructor called for " << name << endl;
    }
};
int main() {
    cout << "Student Object" << endl;
    Student s1(82, "Areeba");
    s1.login();
    s1.registerCourse();
    s1.logout();

    cout << "\n Teacher Object" << endl;
    Teacher t1(201, "Sir. Atir");
    t1.login();
    t1.uploadMarks();
    t1.logout();

    cout << "\n Admin Object" << endl;
    Admin a1(301, "Dr. Naveed");
    a1.login();
    a1.manageSystem();
    a1.logout();

    return 0;
}

