#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

class Account {
protected:
    string name;
public:
    void getName() {
        cout << "Enter Name: ";
        cin >> name;
        if(cin.fail() || name.empty()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid name");
        }
    }
};

class LoanAccount : public Account {
protected:
    float loanAmt;
public:
    void getLoan() {
        cout << "Enter Loan Amount: ";
        cin >> loanAmt;
        if(cin.fail() || loanAmt <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Loan amount must be positive");
        }
    }
};

class HomeLoan : public LoanAccount {
public:
    void calculateEMI() {
        float emi = loanAmt / 12;
        cout << "\nEMI: " << emi << endl;
    }
};

int main() {
    try{
        HomeLoan h;
        h.getName();
        h.getLoan();
        h.calculateEMI();
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        return 1;
    }
    return 0;
}