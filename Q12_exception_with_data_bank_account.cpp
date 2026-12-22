#include <iostream>
using namespace std;

class InsufficientFunds {
public:
    double balance;
    double requested;

    InsufficientFunds(double b, double r) {
        balance = b;
        requested = r;
    }
};

class BankAccount {
    double balance;
public:
    BankAccount(double b) { balance = b; }

    void withdraw(double amount) {
        if (amount > balance)
            throw InsufficientFunds(balance, amount);
        if (amount <= 0) {
            cout << "Enter a positive withdrawal amount.\n";
            return;
        }
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance = "
             << balance << "\n";
    }
};

int main() {
    BankAccount account(5000);
    double amount;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        account.withdraw(amount);
    }
    catch (InsufficientFunds e) {
        cout << "Insufficient funds\n";
        cout << "Current balance = " << e.balance << "\n";
        cout << "Amount requested = " << e.requested << "\n";
        cout << "More money needed = "
             << e.requested - e.balance << "\n";
    }

    return 0;
}
