// The details of one account are copied to create another account
#include "shared/BasicAccount.h"

int main() {
    BasicAccount acc1(4000);
    BasicAccount acc2 = acc1; // copy constructor is called
    acc1.display();
    acc2.display();
    return 0;
}
