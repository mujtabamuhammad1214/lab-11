#include <iostream>
#include <exception>
using namespace std;

class InsufficientFundsException : public exception {
public:
    const char* what() const noexcept override {
        return "Insufficient funds to complete withdrawal!";
    }
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundsException();
        }
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << endl;
    }

    void displayBalance() const {
        cout << "Current Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account(500);
    double amount;

    account.displayBalance();
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        account.withdraw(amount);
    }
    catch (const InsufficientFundsException &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}