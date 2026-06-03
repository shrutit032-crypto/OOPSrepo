#include <iostream>
using namespace std;

class Account {
public:
    virtual ~Account() {}
    virtual void withdraw() {
        cout << "Base withdraw\n";
    }
};

class Savings : public Account {
public:
    void withdraw() {
        cout << "Savings: Maintain minimum balance\n";
    }
};

class Current : public Account {
public:
    void withdraw() {
        cout << "Current: Overdraft allowed\n";
    }
};

int main() {
    Account *a;
    Savings s;
    Current c;

    a = &s;
    a->withdraw();

    a = &c;
    a->withdraw();

    return 0;
}