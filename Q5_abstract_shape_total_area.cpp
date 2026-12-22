#include <iostream>
#include <iomanip>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const override {
        return 3.14159 * radius * radius;
    }
    void display() const override {
        cout << "Circle area = " << area() << "\n";
    }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override { return length * width; }
    void display() const override {
        cout << "Rectangle area = " << area() << "\n";
    }
};

class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override { return 0.5 * base * height; }
    void display() const override {
        cout << "Triangle area = " << area() << "\n";
    }
};

int main() {
    Shape *shapes[50];
    int count = 0, choice;
    double a, b, total = 0;

    do {
        cout << "\n1. Circle\n2. Rectangle\n3. Triangle\n0. Finish\n";
        cout << "Choose shape: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter radius: ";
            cin >> a;
            if (a <= 0) { cout << "Size must be positive.\n"; continue; }
            shapes[count++] = new Circle(a);
        } else if (choice == 2) {
            cout << "Enter length and width: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0 || count >= 50) {
                cout << "Invalid size or shape limit reached.\n"; continue;
            }
            shapes[count++] = new Rectangle(a, b);
        } else if (choice == 3) {
            cout << "Enter base and height: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0 || count >= 50) {
                cout << "Invalid size or shape limit reached.\n"; continue;
            }
            shapes[count++] = new Triangle(a, b);
        } else if (choice != 0) {
            cout << "Invalid choice.\n";
        }
        if (count == 50) cout << "Shape limit reached.\n";
    } while (choice != 0 && count < 50);

    cout << fixed << setprecision(2);
    for (int i = 0; i < count; i++) {
        shapes[i]->display();
        total += shapes[i]->area();
        delete shapes[i];
    }
    cout << "Total area = " << total << "\n";
    return 0;
}

/*
Shape is abstract because it has pure virtual functions (= 0).
A Shape object cannot be created directly. Create derived objects instead.
*/
