// Demonstrates static members (account count tracking)
#include "../shared/Account.h"

int main() {
    Account a1(101, "Amit", 5000);
    Account a2(102, "Neha", 7000);

    a1.display();
    a2.display();

    Account::showCount();

    return 0;
}
