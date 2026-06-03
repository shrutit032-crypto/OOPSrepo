#include <iostream>
using namespace std;

class BankingService {
public:
    virtual ~BankingService() {}
    virtual void process() = 0;   // pure virtual
};

class Deposit : public BankingService {
public:
    void process() {
        cout << "Deposit Service Executed\n";
    }
};

class Loan : public BankingService {
public:
    void process() {
        cout << "Loan Service Executed\n";
    }
};

int main() {
    BankingService *b;
    Deposit d;
    Loan l;

    b = &d;
    b->process();

    b = &l;
    b->process();

    return 0;
}