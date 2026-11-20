#include <iostream>
#include <string>
using namespace std;
class Student {
public:
    string name;
    int roll;
    static int nextRoll;
    Student(string n) {
        name = n;
        roll = nextRoll;
        nextRoll++;
    }
    void display() {
        cout << "Roll " << roll << ": " << name << endl;
    }
};
int Student::nextRoll = 1;
int main() {
    Student s1("Aamir"), s2("Sana"), s3("Iqra");
    s1.display();
    s2.display();
    s3.display();
    return 0;
}
