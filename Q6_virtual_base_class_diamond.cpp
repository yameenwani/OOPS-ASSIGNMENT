#include <iostream>
#include <string>
using namespace std;

// The virtual keyword ensures there is only one shared Person base.
class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
    void showName() const { cout << "Name: " << name << "\n"; }
};

class Student : virtual public Person {
protected:
    string course;
public:
    void setCourse(string c) { course = c; }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    void setSalary(double s) { salary = s; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void display() const {
        showName();
        cout << "Course: " << course << "\n";
        cout << "Salary: " << salary << "\n";
    }
};

int main() {
    TeachingAssistant ta;
    ta.setName("Ayesha");
    ta.setCourse("Computer Science");
    ta.setSalary(25000);
    ta.display();
    return 0;
}

/*
Without virtual inheritance, TeachingAssistant contains two Person parts:
one through Student and one through Employee. Calling showName() becomes
ambiguous. The following is an illustration and is intentionally commented:

class Student : public Person {};
class Employee : public Person {};
// TeachingAssistant ta;
// ta.showName(); // ERROR: ambiguous

With virtual public Person, only one shared Person base exists.
*/
