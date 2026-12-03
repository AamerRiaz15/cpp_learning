# Average Calculator

## Objective

Learn how mixed expressions and type conversions affect arithmetic calculations in C++.

## Concepts Covered

- Variables and constants
- User input with `cin`
- Arithmetic operations
- Mixed expressions
- Type conversion using `static_cast`
- Calculating averages

## Program Description

The program prompts the user to enter three integer values. It then calculates the total of the numbers and determines their average.

To ensure the average is calculated accurately, the program converts the total from an integer to a `double` before performing division.

## Example Run

```text
Welcome to the average calculator!
==================================
Enter three values separated by spaces: 10 20 31

The total of the numbers is 61

The average of the values is 20.3333
```

## Key Learning Point

When division is performed using only integers, C++ uses integer division, which discards any decimal portion of the result.

For example:

```cpp
10 / 3
```

produces:

```text
3
```

rather than:

```text
3.33333
```

To preserve decimal values, the program uses:

```cpp
average = static_cast<double>(total_value) / count;
```

This converts `total_value` to a `double` before division, causing the calculation to be performed using floating-point arithmetic.

## Why This Matters

Type conversions are an important part of C++ because they affect how expressions are evaluated. Understanding mixed expressions helps prevent calculation errors and improves program accuracy.

## Skills Demonstrated

✅ Reading multiple values from user input

✅ Using variables and constants

✅ Performing arithmetic calculations

✅ Understanding integer and floating-point division

✅ Using `static_cast` for type conversion

## Author

Aamer Riaz

Part of my C++ learning journey and university portfolio preparation.
