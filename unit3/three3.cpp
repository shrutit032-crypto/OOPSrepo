#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

class CustomerDetails {
protected:
    string name;
public:
    void getCustomer() {
        cout << "Enter Customer Name: ";
        cin >> name;
        if(cin.fail() || name.empty()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid customer name");
        }
    }
};

class TransactionDetails {
protected:
    float amount;
public:
    void getTransaction() {
        cout << "Enter Transaction Amount: ";
        cin >> amount;
        if(cin.fail() || amount <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Transaction amount must be positive");
        }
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
    try{
        BankSystem b;
        b.getCustomer();
        b.getTransaction();
        b.display();
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        return 1;
    }
    return 0;
}