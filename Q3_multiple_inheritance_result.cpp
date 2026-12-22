#include <iostream>
using namespace std;

class Academics {
protected:
    int m1, m2, m3;
public:
    void getMarks() {
        cout << "Enter marks in 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
    int academicTotal() const {
        return m1 + m2 + m3;
    }
};

class Sports {
protected:
    int sportsScore;
public:
    void getSportsScore() {
        cout << "Enter sports score: ";
        cin >> sportsScore;
    }
    int getSports() const {
        return sportsScore;
    }
};

class Result : public Academics, public Sports {
public:
    void display() const {
        cout << "Academic total = " << academicTotal() << "\n";
        cout << "Sports score = " << getSports() << "\n";
        cout << "Grand total = " << academicTotal() + getSports() << "\n";
    }
};

int main() {
    Result r;
    r.getMarks();
    r.getSportsScore();
    r.display();
    return 0;
}
