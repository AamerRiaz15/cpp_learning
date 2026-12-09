# Recursive Factorial

## Overview

A C++ program that calculates the factorial of a number using recursion.

The program demonstrates how a function can call itself to solve a problem by repeatedly reducing it into smaller versions of the same problem until a base case is reached.

## Concepts Practised

- Functions
- Function calls
- Recursion
- Return values
- Base cases
- Mathematical calculations

## How It Works

The factorial of a number is calculated using the formula:

n! = n × (n - 1)!

The recursive calls continue until the base case is reached:

1! = 1

At that point, the function begins returning values back through the chain of recursive calls until the final result is calculated.

## Example

Input:

5

Output:

120

Explanation:

5 × 4 × 3 × 2 × 1 = 120

## What I Learned

- How recursive functions call themselves.
- Why a base case is required to stop recursion.
- How larger problems can be broken down into smaller subproblems.
- How return values move back through a chain of recursive calls.
- How recursion can be used to solve mathematical problems.
