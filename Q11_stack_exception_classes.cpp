#include <iostream>
using namespace std;

class Stack {
    int items[2];
    int topIndex;
public:
    class Full {};
    class Empty {};

    Stack() { topIndex = -1; }

    void push(int value) {
        if (topIndex == 1)
            throw Full();
        items[++topIndex] = value;
    }

    int pop() {
        if (topIndex == -1)
            throw Empty();
        return items[topIndex--];
    }
};

int main() {
    Stack s;

    try {
        s.push(10);
        s.push(20);
        s.push(30);  // This causes Full exception.
    }
    catch (Stack::Full) {
        cout << "Stack is full\n";
    }

    try {
        s.pop();
        s.pop();
        s.pop();    // This causes Empty exception.
    }
    catch (Stack::Empty) {
        cout << "Stack is empty\n";
    }

    return 0;
}
