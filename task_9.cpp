#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(string accNum, double bal, int p) : accountNumber(accNum), balance(bal), pin(p) {}

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            cout << "Incorrect PIN" << endl;
        }
        else if (amount > balance) {
            cout << "Insufficient balance" << endl;
        }
        else {
            balance -= amount;
            cout << "Withdrawal successful" << endl;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount acc("12345", 1000.0, 4321);

    acc.deposit(500);
    cout << "Balance after deposit: " << acc.getBalance() << endl;

    acc.withdraw(300, 1234); 
    acc.withdraw(2000, 4321); 
    acc.withdraw(200, 4321); 

    cout << "Final balance: " << acc.getBalance() << endl;

    return 0;
}