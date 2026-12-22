#include <iostream>
#include <string>
using namespace std;

template <class T1, class T2>
class Pair {
    T1 first;
    T2 second;
public:
    Pair(T1 a, T2 b);
    void display() const;
};

template <class T1, class T2>
Pair<T1, T2>::Pair(T1 a, T2 b) {
    first = a;
    second = b;
}

template <class T1, class T2>
void Pair<T1, T2>::display() const {
    cout << first << " - " << second << "\n";
}

int main() {
    Pair<string, int> student("Ibrahim", 88);
    Pair<string, long> city("Srinagar", 190001);

    cout << "Student name and marks: ";
    student.display();

    cout << "City and pin code: ";
    city.display();
    return 0;
}
