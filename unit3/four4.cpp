// Demonstrates runtime polymorphism (virtual functions)
#include "../shared/Account.h"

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
