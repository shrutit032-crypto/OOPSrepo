// Demonstrates multiple inheritance (CustomerDetails + TransactionDetails -> BankSystem)
#include "../shared/CustomerTransaction.h"

int main() {
    BankSystem b;
    b.getCustomer();
    b.getTransaction();
    b.display();
    return 0;
}
