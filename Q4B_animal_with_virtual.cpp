#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Some sound\n";
    }
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override { cout << "Dog barks\n"; }
};
class Cat : public Animal {
public:
    void sound() override { cout << "Cat meows\n"; }
};
class Cow : public Animal {
public:
    void sound() override { cout << "Cow moos\n"; }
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
With virtual, the function of the actual object is called.
Output:
Dog barks
Cat meows
Cow moos
*/
