// Demonstrates multilevel inheritance (Account -> LoanAccount -> HomeLoan)
#include "../shared/Account.h"

int main() {
    HomeLoan h;
    cout << "Enter Name: ";
    string n;
    cin >> n;
    h.getLoan();
    h.calculateEMI();
    return 0;
}
