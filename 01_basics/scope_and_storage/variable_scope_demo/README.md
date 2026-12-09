# Variable Scope Demo

## Overview

A C++ program that demonstrates the differences between global variables, local variables, and static local variables.

The program shows how variable scope affects which variable is accessed and how static local variables retain their values between function calls.

## Concepts Practised

- Global variables
- Local variables
- Variable scope
- Variable shadowing
- Static local variables
- Functions
- Scope resolution operator (`::`)

## Demonstrated Concepts

- Global variables can be accessed throughout the program.
- Local variables exist only within their scope.
- Inner scopes can hide variables from outer scopes.
- Static local variables preserve their values between function calls.
- The scope resolution operator can be used to access global variables.

## Example Output

```text
Global g variable: 0
g in main(): 100
g in inner block in main(): 200

test() - x local: 0
count static() = 0

test() - x local: 0
count static() = 1

test() - x local: 0
count static() = 2
```

## What I Learned

- How scope determines variable visibility.
- How local variables can hide global variables.
- How static local variables differ from ordinary local variables.
- How variables are created and accessed in different parts of a program.
- How the scope resolution operator can be used to access global variables.
