# Account Inheritance (C++)

## Overview

This exercise demonstrates inheritance in C++ using a basic bank account system.

The program contains an `Account` base class and a `Savings_Account` derived class. The savings account inherits functionality from the base class while introducing an interest rate that affects deposits.

## Concepts Practised

- Object-Oriented Programming (OOP)
- Inheritance
- Base and derived classes
- Constructors and destructors
- Constructor initialisation lists
- Method overriding and name hiding
- Protected class members
- Calling base class methods
- Header files and source files
- Compiling and linking multiple C++ files

## Class Structure

### Account (Base Class)

The `Account` class represents a basic bank account.

It contains:

**Attributes:**
- `balance`: Stores the account balance.

**Methods:**
- `deposit()`: Adds money to the account balance.
- `withdraw()`: Withdraws money if sufficient funds are available.

The class also contains default and parameterised constructors.

### Savings_Account (Derived Class)

The `Savings_Account` class publicly inherits from `Account`.

It introduces an additional attribute:

- `int_rate`: Stores the interest rate.

It also provides its own implementation of `deposit()`.

This method calculates an additional amount based on the interest rate before calling the base class's `deposit()` method.

## File Structure

The project consists of five C++ files:

- `main.cpp`: Contains the main function and commented-out test cases.
- `Account.h`: Declares the Account class.
- `Account.cpp`: Implements the Account class methods.
- `Savings_Account.h`: Declares the Savings_Account class.
- `Savings_Account.cpp`: Implements the Savings_Account class methods.

## Compilation

Compile the program using g++:

```bash
g++ main.cpp Account.cpp Savings_Account.cpp -o main
```

Alternatively, if all the C++ source files are in the same directory:

```bash
g++ *.cpp -o main
```

*## Running*the Program

On Linux:

```bash
./*ain
```

*n Windows PowerShell:

```powershe*l
.\main.exe
```

##*What*I Pract*sed

Through this exercise,*I pract*sed:

1* Creating a base class and a deriv*d*class.
2. Using inheritance to reu*e existing*functionality.
3. Initialising cla*s members*through constructors*
4. Calling base*class constructors from derived cl*sses*
5. Using protected members in*an inheritance hierarchy*
6. Providing a specialised*deposit method in a derived class.*7* Calling a base class method from * derived class.
8. Separating clas* declarations and implementations *nto different files*
9. Compiling multiple*C*+ source*files into one executable.
*
