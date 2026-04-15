#include <iostream>
using namespace std;

class Account {
protected:
    string name;
public:
    void getName() {
        cout << "Enter Name: ";
        cin >> name;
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
        float emi = loanAmt / 12;  // simple EMI
        cout << "\nEMI: " << emi << endl;
    }
};

int main() {
    HomeLoan h;
    h.getName();
    h.getLoan();
    h.calculateEMI();
    return 0;
}