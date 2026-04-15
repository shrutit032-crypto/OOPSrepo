#include <iostream>
using namespace std;

class Account {
protected:
    int accNo;
    string name;
    float balance;

public:
    void input() {
        cout << "Enter Account No: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;
    }

    void display() {
        cout << "\nAcc No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance;
    }
};

class Savings : public Account {
public:
    void addInterest() {
        balance += balance * 0.05;
    }
};

class Current : public Account {
public:
    void checkMinBalance() {
        if(balance < 1000)
            cout << "\nWarning: Low Balance!";
    }
};

int main() {
    Savings s;
    Current c;

    cout << "\n--- Savings Account ---\n";
    s.input();
    s.addInterest();
    s.display();

    cout << "\n\n--- Current Account ---\n";
    c.input();
    c.checkMinBalance();
    c.display();

    return 0;
}