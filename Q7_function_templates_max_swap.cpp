#include <iostream>
#include <string>
using namespace std;

template <class T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 4, y = 9;
    double p = 2.5, q = 7.5;
    char c1 = 'A', c2 = 'Z';
    string s1 = "Apple", s2 = "Mango";

    cout << "Maximum integer = " << maxOf(x, y) << "\n";
    swapValues(x, y);
    cout << "Swapped integers = " << x << " " << y << "\n\n";

    cout << "Maximum double = " << maxOf(p, q) << "\n";
    swapValues(p, q);
    cout << "Swapped doubles = " << p << " " << q << "\n\n";

    cout << "Maximum character = " << maxOf(c1, c2) << "\n";
    swapValues(c1, c2);
    cout << "Swapped characters = " << c1 << " " << c2 << "\n\n";

    cout << "Maximum string = " << maxOf(s1, s2) << "\n";
    swapValues(s1, s2);
    cout << "Swapped strings = " << s1 << " " << s2 << "\n\n";

    // maxOf(3, 4.5);       // ERROR: template types are int and double.
    cout << "Mixed maximum = " << maxOf<double>(3, 4.5) << "\n";
    return 0;
}

/*
maxOf(3, 4.5) fails because T cannot be both int and double.
maxOf<double>(3, 4.5) explicitly tells the compiler to use double.
*/
