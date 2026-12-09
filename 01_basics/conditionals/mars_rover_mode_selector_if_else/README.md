# Mars Rover Mode Selector (If-Else)

## Overview

A C++ program that selects an operating mode for a Mars rover based on battery level and terrain type.

The program uses an `if-else-if` chain to evaluate multiple conditions and determine the most appropriate mode for the rover.

## Concepts Practised

- Variables
- User input and output
- String comparisons
- Conditional statements (`if`, `else if`, `else`)
- Relational operators
- Decision making
- Input-based program flow

## Operating Modes

- **LOW POWER** - Selected when the battery percentage is 30% or below.
- **NORMAL** - Selected for smooth terrain.
- **SLOW** - Selected for rocky terrain.
- **CRAWL** - Selected for steep terrain.
- **UNKNOWN** - Selected when the terrain type is not recognised.

## Example

Input:

- Battery Percentage: 80
- Terrain Type: Rocky

Output:

Selected mode: SLOW

## What I Learned

- How to use `if`, `else if`, and `else` statements to control program flow.
- How conditions are evaluated from top to bottom until a match is found.
- How to compare string values using the equality operator (`==`).
- How to assign values based on multiple conditions.
- How condition priority can affect program behaviour.
