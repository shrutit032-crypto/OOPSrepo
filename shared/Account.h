#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
    int accNo;
    string name;
    float balance;

    static int count;

public:
    Account() : accNo(0), name(""), balance(0) { count++; }
    Account(int a, string n, float b) : accNo(a), name(n), balance(b) { count++; }

    void input() {
        cout << "Enter Account No: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;
        count++;
    }

    void display() {
        cout << "\nAcc No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    static void showCount() {
        cout << "\nTotal Accounts Created: " << count << endl;
    }

    virtual void withdraw() {
        cout << "Base withdraw\n";
    }

    virtual ~Account() {}
};

int Account::count = 0;

class Savings : public Account {
public:
    void addInterest() {
        balance += balance * 0.05;
    }

    void withdraw() override {
        cout << "Savings: Maintain minimum balance\n";
    }
};

class Current : public Account {
public:
    void checkMinBalance() {
        if (balance < 1000)
            cout << "\nWarning: Low Balance!";
    }

    void withdraw() override {
        cout << "Current: Overdraft allowed\n";
    }
};

class LoanAccount : public Account {
protected:
    float loanAmt;

public:
    void getLoan() {
        cout << "Enter Loan Amount: ";
        cin >> loanAmt;
    }
};

class HomeLoan : public LoanAccount {
public:
    void calculateEMI() {
        float emi = loanAmt / 12;
        cout << "\nEMI: " << emi << endl;
    }
};

#endif
