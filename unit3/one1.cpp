#include <iostream>
#include <stdexcept>
#include <limits>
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
        if(cin.fail() || accNo <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid account number");
        }
        cout << "Enter Name: ";
        cin >> name;
        if(cin.fail() || name.empty()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid name");
        }
        cout << "Enter Balance: ";
        cin >> balance;
        if(cin.fail() || balance < 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Balance cannot be negative");
        }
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
    bool checkMinBalance() {
        if(balance < 1000){
            cerr << "\nWarning: Low Balance!";
            return false;
        }
        return true;
    }
};

int main() {
    try{
        Savings s;
        Current c;

        cout << "\n--- Savings Account ---\n";
        s.input();
        s.addInterest();
        s.display();

        cout << "\n\n--- Current Account ---\n";
        c.input();
        if(!c.checkMinBalance())
            cerr << " (Balance below minimum threshold of 1000)" << endl;
        c.display();
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}