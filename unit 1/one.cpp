#include <iostream>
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
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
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
    Employee e1, e2;

    cout << "Enter details for Employee 1\n";
    e1.read();

    cout << "\nEnter details for Employee 2\n";
    e2.read();

    cout << "\n--- Employee Details ---\n";
    e1.display();
    e2.display();

    return 0;
}