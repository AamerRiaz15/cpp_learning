#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>

class Account {
protected:
    double balance;
public:
    Account();
    Account(double balance);
    ~Account();

    void deposit(double amount);
    void withdraw(double amount);
};

#endif
