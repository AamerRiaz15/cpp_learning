# Mars Rover Mode Selector

## Overview

A C++ program that selects an operating mode for a Mars rover based on battery level and terrain type.

The program uses nested ternary operators to evaluate multiple conditions and determine the most appropriate mode for the rover.

## Concepts Practised

- Variables
- User input and output
- String comparisons
- Relational operators
- Ternary operators (`?:`)
- Nested conditional expressions
- Decision making

## Operating Modes

- **LOW POWER** - Selected when the battery percentage is 30% or below.
- **NORMAL** - Selected for smooth terrain.
- **CRAWL** - Selected for steep terrain.
- **SLOW** - Selected for rocky terrain.
- **UNKNOWN** - Selected when the terrain type is not recognised.

## Example

Input:

- Battery Percentage: 80
- Terrain Type: Steep

Output:

Selected mode: CRAWL

## What I Learned

- How to use nested ternary operators to make decisions.
- How to compare string values.
- How condition priority affects program behaviour.
- How to assign values based on multiple conditions.
- How conditional expressions can be used as an alternative to `if-else` statements.
