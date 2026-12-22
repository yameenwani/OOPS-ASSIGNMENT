#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Some sound\n";
    }
};

class Dog : public Animal {
public:
    void sound() { cout << "Dog barks\n"; }
};
class Cat : public Animal {
public:
    void sound() { cout << "Cat meows\n"; }
};
class Cow : public Animal {
public:
    void sound() { cout << "Cow moos\n"; }
};

int main() {
    Dog d;
    Cat c;
    Cow w;
    Animal *animals[3] = {&d, &c, &w};

    for (int i = 0; i < 3; i++)
        animals[i]->sound();

    return 0;
}

/*
Without virtual, base-class function is selected using pointer type.
Output:
Some sound
Some sound
Some sound
*/
