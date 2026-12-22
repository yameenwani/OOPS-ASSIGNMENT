#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void getdata() {
        cout << "Enter name: ";
        getline(cin >> ws, name);
        cout << "Enter age: ";
        cin >> age;
    }
    void putdata() const {
        cout << "Name: " << name << "\nAge: " << age << "\n";
    }
};

class Student : public Person {
    int roll, m1, m2, m3;
public:
    void getdata() {
        Person::getdata();
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks in 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
    void putdata() const {
        Person::putdata();
        cout << "Roll number: " << roll
             << "\nTotal marks: " << m1 + m2 + m3 << "\n";
    }
};

class Teacher : public Person {
    string subject, department;
public:
    void getdata() {
        Person::getdata();
        cout << "Enter subject: ";
        getline(cin >> ws, subject);
        cout << "Enter department: ";
        getline(cin >> ws, department);
    }
    void putdata() const {
        Person::putdata();
        cout << "Subject: " << subject
             << "\nDepartment: " << department << "\n";
    }
};

int main() {
    Student s;
    Teacher t;

    cout << "STUDENT DETAILS\n";
    s.getdata();
    cout << "\nTEACHER DETAILS\n";
    t.getdata();

    cout << "\nSTUDENT RECORD\n";
    s.putdata();
    cout << "\nTEACHER RECORD\n";
    t.putdata();
    return 0;
}
