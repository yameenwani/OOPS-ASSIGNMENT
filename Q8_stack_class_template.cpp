#include <iostream>
#include <string>
using namespace std;

template <class T>
class Stack {
    T items[100];
    int topIndex;
public:
    Stack() { topIndex = -1; }

    bool isEmpty() const { return topIndex == -1; }
    bool isFull() const { return topIndex == 99; }

    void push(T value) {
        if (isFull()) {
            cout << "Stack is full\n";
            return;
        }
        items[++topIndex] = value;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return;
        }
        topIndex--;
    }

    T top() const {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return T();
        }
        return items[topIndex];
    }
};

int main() {
    Stack<int> intStack;
    intStack.push(10);
    intStack.push(20);
    cout << "Integer stack top = " << intStack.top() << "\n";

    Stack<double> doubleStack;
    doubleStack.push(2.5);
    doubleStack.push(5.5);
    cout << "Double stack top = " << doubleStack.top() << "\n";

    Stack<char> charStack;
    string word = "HELLO";
    for (char ch : word) charStack.push(ch);

    cout << "Word in reverse = ";
    while (!charStack.isEmpty()) {
        cout << charStack.top();
        charStack.pop();
    }
    cout << "\n";
    return 0;
}
