# Scope and Storage

## Overview

This folder contains exercises that focus on variable scope, lifetime, and storage duration in C++.

Understanding scope and storage is important because it determines where variables can be accessed, how long they exist for, and how their values are managed throughout a program.

## Concepts Covered

- Global variables
- Local variables
- Block scope
- Variable shadowing
- Static local variables
- Variable lifetime
- Storage duration
- Scope resolution operator (`::`)
- Functions and variable visibility

## Purpose

The goal of these exercises is to develop an understanding of how variables behave in different parts of a program. These concepts help explain why some variables are accessible only within certain blocks, why some values persist between function calls, and how C++ manages memory for different types of variables.

## Key Ideas

### Global Variables

Global variables are declared outside of functions and can be accessed throughout the program.

### Local Variables

Local variables are declared within a function or block and can only be accessed within that scope.

### Block Scope

Variables declared inside a block (`{}`) exist only within that block and can hide variables declared in an outer scope.

### Static Local Variables

Static local variables retain their values between function calls while remaining accessible only within the function where they are declared.

### Scope Resolution Operator

The scope resolution operator (`::`) can be used to access global variables when a local variable with the same name exists.

## Exercises

Individual exercise folders contain their own README files describing the problem, solution, and concepts practised.
