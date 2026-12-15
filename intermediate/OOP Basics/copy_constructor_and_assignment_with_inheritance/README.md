# Copy Constructor and Copy Assignment with Inheritance

## Overview

This project demonstrates how copy constructors and copy assignment operators work in an inheritance hierarchy.

The program contains a `Base` class and a `Derived` class. The `Derived` class inherits from `Base` and implements both a copy constructor and a copy assignment operator.

## Concepts Practiced

- Inheritance
- Constructor initializer lists
- Copy constructors
- Copy assignment operators
- Self-assignment checks
- Base class constructor calls
- Base class assignment operator calls
- Object construction order
- Object destruction order

## Key Learning Points

### Copy Constructor

The `Derived` copy constructor calls the `Base` copy constructor:

```cpp
Derived(const Derived &other)
    : Base(other),
      doubled_value{other.doubled_value}
{
}
```

This ensures that both the base-class portion and derived-class portion of the object are copied.

### Copy Assignment Operator

The `Derived` assignment operator calls the `Base` assignment operator:

```cpp
Derived &operator=(const Derived &other)
{
    if (this == &other)
        return *this;

    Base::operator=(other);
    doubled_value = other.doubled_value;

    return *this;
}
```

This copies the base-class members before copying the derived-class members.

### Self-Assignment Protection

The assignment operators check for self-assignment:

```cpp
if (this == &other)
    return *this;
```

This prevents unnecessary work when an object is assigned to itself.

## Construction and Destruction Order

For a derived object:

### Construction

```text
Base
↓
Derived
```

### Destruction

```text
Derived
↓
Base
```

For local objects in a function:

```text
Create:  a → b → c
Destroy: c → b → a
```

Objects are destroyed in the reverse order that they were created.

## Example

```cpp
Derived d1{10};
Derived d2{d1};

d2 = d1;
```

This exercises both the copy constructor and copy assignment operator while demonstrating how the base and derived portions of an object are copied.

## What I Learned

- A derived object contains both a base-class part and a derived-class part.
- The base-class part must be copied separately.
- Copy constructors use `Base(other)` to copy the base portion.
- Copy assignment operators use `Base::operator=(other)` to copy the base portion.
- Objects and class members are destroyed in reverse order of their construction.
