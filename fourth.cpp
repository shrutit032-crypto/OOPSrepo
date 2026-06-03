// Demonstrates operator overloading
#include "shared/BasicAccount.h"

int main() {
    BasicAccount acc1(100);
    BasicAccount acc2(200);
    BasicAccount acc3 = acc1 + acc2;
    acc3.display();
    return 0;
}
