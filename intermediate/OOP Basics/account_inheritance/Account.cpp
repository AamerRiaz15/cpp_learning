#include <iostream>
#include "Account.h"

Account::Account() 
    : balance{0.0} {
        std::cout << "Account default constructor called.\n";
}

Account::Account(double amount) 
    : balance{amount} {
        std::cout << "Account single arg constructor called.\n";
}

Account::~Account() {
}

void Account::deposit(double amount) {
    balance += amount;
    std::cout << "Money deposited.\n";
}

void Account::withdraw(double amount) {
    if (amount > balance) {
        std::cout << "Insufficient funds!\n";
        return;
    }
    balance -= amount;
    std::cout << "Money withdrawn.\n";
}
