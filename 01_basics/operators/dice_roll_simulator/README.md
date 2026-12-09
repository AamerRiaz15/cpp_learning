# Dice Roll Simulator

## Overview

A C++ program that simulates rolling a six-sided die by generating random numbers.

The program produces ten random values in the range of 1 to 6 and displays them to the user.

## Concepts Practised

- Random number generation
- Variables
- Constants
- Loops
- Seeding random number generators
- Arithmetic operators
- User output

## How It Works

The program seeds the random number generator using the current system time and then generates ten random numbers.

Each number is constrained to the range of 1 to 6, simulating the result of rolling a standard six-sided die.

## Example Output

4316522416

Each execution of the program may produce a different sequence of numbers.

## What I Learned

- How to generate pseudo-random numbers using `rand()`.
- How to seed the random number generator with `srand()`.
- How modulo arithmetic can be used to limit a random value to a specific range.
- How loops can be used to repeatedly generate values.
- How random numbers can be used to simulate real-world events such as dice rolls.
