#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    try {
        if (b == 0)
            throw b;
        cout << "Result = " << a / b << "\n";
    }
    catch (int) {
        cout << "Cannot divide by zero\n";
    }

    cout << "Program continues after exception handling.\n";
    return 0;
}
