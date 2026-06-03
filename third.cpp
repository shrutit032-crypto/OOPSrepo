// Demonstrates function overloading (deposit with and without bonus)
#include "shared/BasicAccount.h"

int main() {
    BasicAccount acc1;
    acc1.deposit(100);
    acc1.deposit(800, 100);
    acc1.display();
    return 0;
}
