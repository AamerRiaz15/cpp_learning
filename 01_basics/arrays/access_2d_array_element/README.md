# Access 2D Array Element

## Objective

Learn how to create a two-dimensional array and access a specific element using row and column indexes.

## Concepts Practised

- Two-dimensional array declaration
- Array initialization
- Row and column indexing
- Displaying values with `cout`

## Program Description

The program creates a two-dimensional array with three rows and two columns. It then accesses and displays a specific value from the array using its row and column position.

### Array Layout

```text
[
  [1, 2],
  [2, 3],
  [1, 4]
]
```

### Accessed Element

```cpp
array_2d[0][1]
```

- Row index: `0`
- Column index: `1`

This accesses the value:

```text
2
```

## Example Output

```text
2
```

## Key Learning Point

A two-dimensional array is accessed using two indexes:

```cpp
array_name[row][column]
```

The first index selects the row, and the second index selects the column.

For this example:

```cpp
array_2d[0][1]
```

selects the first row and second column.

## Skills Demonstrated

✅ Two-dimensional array initialization

✅ Accessing values using row and column indexes

✅ Understanding array structure

✅ Basic console output

## Author

Aamer Riaz

Part of my C++ learning journey and university portfolio preparation.
