# Modify Values with Pointers

## Overview

A C++ program that demonstrates how pointers can be used to modify variables through function calls.

The program passes the address of a variable to a function, allowing the function to directly change the original value stored in memory.

## Concepts Practised

- Pointers
- Address-of operator (`&`)
- Dereference operator (`*`)
- Functions
- Function parameters
- Modifying values through pointers
- User input and output

## How It Works

The program stores a player's score and passes its memory address to a function.

The function receives a pointer and uses the dereference operator to access and modify the original score value.

## Example

Input:

I

100

Output:

Score before: 500

Score after: 600

## What I Learned

- How to create pointers that store memory addresses.
- How to pass pointers to functions.
- How the dereference operator (`*`) can be used to access and modify the value being pointed to.
- How changes made through a pointer affect the original variable.
- How pointers can be used to share and modify data between functions.
