#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initial) {
        balance = initial;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= balance) balance -= amount;
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc(500);
    acc.deposit(200);
    acc.withdraw(150);
    cout << "Balance: " << acc.getBalance() << endl;
    return 0;
}
