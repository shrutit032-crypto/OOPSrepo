#ifndef BANKING_SERVICE_H
#define BANKING_SERVICE_H

#include <iostream>
using namespace std;

class BankingService {
public:
    virtual void process() = 0;
    virtual ~BankingService() {}
};

class Deposit : public BankingService {
public:
    void process() override {
        cout << "Deposit Service Executed\n";
    }
};

class Loan : public BankingService {
public:
    void process() override {
        cout << "Loan Service Executed\n";
    }
};

#endif
