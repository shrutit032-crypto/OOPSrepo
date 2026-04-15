#include <iostream>
using namespace std;

class CustomerDetails {
protected:
    string name;
public:
    void getCustomer() {
        cout << "Enter Customer Name: ";
        cin >> name;
    }
};

class TransactionDetails {
protected:
    float amount;
public:
    void getTransaction() {
        cout << "Enter Transaction Amount: ";
        cin >> amount;
    }
};

class BankSystem : public CustomerDetails, public TransactionDetails {
public:
    void display() {
        cout << "\nCustomer: " << name;
        cout << "\nTransaction Amount: " << amount << endl;
    }
};

int main() {
    BankSystem b;
    b.getCustomer();
    b.getTransaction();
    b.display();
    return 0;
}