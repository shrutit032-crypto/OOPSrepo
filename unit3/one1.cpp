// Demonstrates single inheritance (Savings and Current accounts)
#include "../shared/Account.h"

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
