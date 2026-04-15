#include <iostream>
using namespace std;

class Account {
private:
    int accNo;
    string name;
    float balance;

    static int count;   // static variable

public:
    Account(int a, string n, float b) {
        accNo = a;
        name = n;
        balance = b;
        count++;   // increment when object created
    }

    void display() {
        cout << "\nAccount No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    static void showCount() {
        cout << "\nTotal Accounts Created: " << count << endl;
    }
};

int Account::count = 0;

int main() {
    Account a1(101, "Amit", 5000);
    Account a2(102, "Neha", 7000);

    a1.display();
    a2.display();

    Account::showCount();

    return 0;
}