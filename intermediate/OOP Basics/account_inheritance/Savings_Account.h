#ifndef SAVINGS_ACCOUNT
#define SAVINGS_ACCOUNT

#include "Account.h"

class Savings_Account : public Account {
protected:
    double int_rate;
public:
    Savings_Account();
    Savings_Account(double amount, double int_rate);
    ~Savings_Account();

    void deposit(double amount);
};

#endif
