# Two-Dimensional Vectors

## Objective

Learn how to create and use a two-dimensional vector in C++ by storing vectors inside another vector.

## Concepts Practised

- Creating vectors
- Adding elements with `push_back()`
- Creating a vector of vectors
- Accessing nested vector elements
- Using the `size()` function
- Understanding two-dimensional data structures

## Program Description

The program creates two separate vectors and stores them inside a larger vector, creating a two-dimensional vector structure.

### Vector 1

```text
{10, 20}
```

### Vector 2

```text
{100, 200}
```

These vectors are then added to a two-dimensional vector:

```text
{
    {10, 20},
    {100, 200}
}
```

The program displays the contents of each vector, their sizes, and accesses individual elements from the two-dimensional vector using nested indexing.

## Example Output

```text
Vector 1:

10
20
Size: 2

Vector 2:
100
200
Size: 2

2D vector:

10 20
100 200
Size: 2
```

## Key Learning Point

A two-dimensional vector is a vector whose elements are themselves vectors.

For example:

```cpp
vector<vector<int>> vector_2d;
```

Elements can be accessed using two index positions:

```cpp
vector_2d.at(row).at(column);
```

This is similar to a two-dimensional array, but vectors provide dynamic sizing and can grow during program execution.

The statement:

```cpp
vector_2d[0].push_back(30);
```

demonstrates that inner vectors can be modified after they have been added to the two-dimensional vector.

## Skills Demonstrated

✅ Vector creation and initialization

✅ Adding elements using `push_back()`

✅ Creating a vector of vectors

✅ Accessing nested elements

✅ Working with dynamic data structures

## Author

Aamer Riaz

Part of my C++ learning journey and university portfolio preparation.
