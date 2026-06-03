#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

class Employee {
private:
    int empID;
    string name;
    float basicSalary;

public:
    void read() {
        cout << "Enter ID: ";
        cin >> empID;
        if(cin.fail() || empID <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid employee ID");
        }
        cout << "Enter Name: ";
        cin >> name;
        if(cin.fail() || name.empty()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid employee name");
        }
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
        if(cin.fail() || basicSalary < 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Salary cannot be negative");
        }
    }

    float calculateSalary() {
        return basicSalary + (0.2 * basicSalary) + (0.1 * basicSalary);
    }

    void display() {
        cout << "\nID: " << empID;
        cout << "\nName: " << name;
        cout << "\nGross Salary: " << calculateSalary() << endl;
    }
};

int main() {
    try{
        Employee e1, e2;

        cout << "Enter details for Employee 1\n";
        e1.read();

        cout << "\nEnter details for Employee 2\n";
        e2.read();

        cout << "\n--- Employee Details ---\n";
        e1.display();
        e2.display();
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}