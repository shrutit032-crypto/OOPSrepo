// Demonstrates abstract class and pure virtual functions
#include "../shared/BankingService.h"

int main() {
    BankingService *b;
    Deposit d;
    Loan l;

    b = &d;
    b->process();

    b = &l;
    b->process();

    return 0;
}
