# Vector Modification and Push Back

## Objective

Learn how to create a C++ vector, modify existing elements, add new elements, and access values using the `.at()` member function.

## Concepts Practised

- Creating a vector
- Accessing vector elements
- Modifying vector values
- Adding elements with `push_back()`
- Outputting values using `cout`

## Program Description

The program creates a vector containing five integers. It then updates the first element, adds a new value to the end of the vector, and displays selected elements.

### Initial Vector

```text
{1, 3, 4, 5, 6}
```

### Operations Performed

1. Update the first element from `1` to `123`.
2. Add `254` to the end of the vector using `push_back()`.
3. Display the first element.
4. Display the newly added element.

### Final Vector

```text
{123, 3, 4, 5, 6, 254}
```

## Example Output

```text
123
254
```

## Key Learning Point

Vectors are dynamic containers provided by the C++ Standard Library. Unlike arrays, vectors can grow in size during program execution.

The `.at()` function allows elements to be accessed by index, while:

```cpp
vec.push_back(value);
```

adds a new element to the end of the vector.

## Skills Demonstrated

✅ Vector initialization

✅ Accessing elements with `.at()`

✅ Modifying existing data

✅ Adding new elements dynamically

✅ Basic use of the C++ Standard Library

## Author

Aamer Riaz

Part of my C++ learning journey and university portfolio preparation.
