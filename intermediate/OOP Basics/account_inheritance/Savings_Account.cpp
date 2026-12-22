#include <iostream>
#include "Savings_Account.h"

Savings_Account::Savings_Account()
    : Account{balance}, int_rate{0.0} {
        std::cout << "Savings account base constructor called.\n";
}

Savings_Account::Savings_Account(double amount, double int_rate) 
    : Account{balance}, int_rate{int_rate} {
        std::cout << "Savings account multiple args constructor called.\n";
}

Savings_Account::~Savings_Account() {
}

void Savings_Account::deposit(double amount) {
    amount = amount + (amount * int_rate/100);
    Account::deposit(amount);
}
