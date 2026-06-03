#ifndef BASIC_ACCOUNT_H
#define BASIC_ACCOUNT_H

#include <iostream>
using namespace std;

class BasicAccount {
protected:
    double balance;

public:
    BasicAccount() : balance(0) {}
    BasicAccount(double b) : balance(b) {}
    BasicAccount(const BasicAccount &a) : balance(a.balance) {}

    void deposit(int amount) {
        balance += amount;
        cout << "Balance Deposited. Total Balance: " << balance << endl;
    }

    void deposit(int amount, int bonus) {
        balance += amount + bonus;
        cout << "Balance Deposited with bonus. Total Balance: " << balance << endl;
    }

    BasicAccount operator+(const BasicAccount &a) {
        return BasicAccount(balance + a.balance);
    }

    void display() {
        cout << "balance: " << balance << endl;
    }

    double getBalance() const { return balance; }
};

#endif
