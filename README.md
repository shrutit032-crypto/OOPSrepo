# OOPSrepo

A collection of C++ programs demonstrating Object-Oriented Programming concepts.

## Structure

```
shared/             Reusable header files (shared utilities)
  BasicAccount.h    Simple account class (constructors, copy, operator overloading, deposit)
  Account.h         Full account hierarchy (Savings, Current, LoanAccount, HomeLoan)
  BankingService.h  Abstract class with Deposit and Loan services
  CustomerTransaction.h  Multiple inheritance demo (CustomerDetails + TransactionDetails)

*.cpp               Root-level demos: constructors, copy, overloading, operator+, destructor
unit 1/             Unit 1 exercises: Employee class, type conversion, static members, pointers
unit3/              Unit 3 exercises: inheritance, polymorphism, abstract classes
```

## Building

Compile any example with:

```bash
g++ -o example first.cpp
g++ -o example unit3/one1.cpp
```

## Shared Headers

All common class definitions live in `shared/`. Include them with relative paths:

```cpp
#include "shared/BasicAccount.h"   // from root-level files
#include "../shared/Account.h"     // from subdirectories
```
