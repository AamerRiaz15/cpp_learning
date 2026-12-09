# Traffic Light Enumeration

## Overview

A C++ program that simulates a simple traffic light system using an enumeration.

The user selects a traffic light state and the program displays the appropriate instruction. Input is validated before being converted into an enumeration value and processed using a switch statement.

## Concepts Practised

- Enumerations (`enum`)
- Variables
- User input and output
- Input validation
- Type conversion using `static_cast`
- Switch statements
- Named constants

## Enumeration Values

| Value | Traffic Light |
|--------|--------------|
| 0 | Red |
| 1 | Amber |
| 2 | Green |

## Example

Input:

1

Output:

GET READY

Input:

2

Output:

GO

Input:

0

Output:

STOP

## What I Learned

- How to create and use enumerations to represent related values.
- How enumerations can improve code readability by replacing magic numbers with meaningful names.
- How to convert an integer into an enumeration value using `static_cast`.
- How switch statements can be used with enumeration values to control program flow.
- How to validate user input before processing it.
