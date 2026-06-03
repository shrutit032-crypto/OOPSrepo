#ifndef CUSTOMER_TRANSACTION_H
#define CUSTOMER_TRANSACTION_H

#include <iostream>
#include <string>
using namespace std;

class CustomerDetails {
protected:
    string name;

public:
    void getCustomer() {
        cout << "Enter Customer Name: ";
        cin >> name;
    }

    string getCustomerName() const { return name; }
};

class TransactionDetails {
protected:
    float amount;

public:
    TransactionDetails() : amount(0) {}

    void getTransaction() {
        cout << "Enter Transaction Amount: ";
        cin >> amount;
    }

    float getAmount() const { return amount; }
};

class BankSystem : public CustomerDetails, public TransactionDetails {
public:
    void display() {
        cout << "\nCustomer: " << name;
        cout << "\nTransaction Amount: " << amount << endl;
    }
};

#endif
