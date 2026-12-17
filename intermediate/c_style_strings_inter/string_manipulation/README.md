# C-Style String Manipulation

## Description
This C++ exercise explores C-style strings by implementing custom functions to calculate string length, reverse a string, check whether a string is a palindrome, and copy characters between arrays.

The program accepts user input using `std::string`, converts it into a dynamically allocated C-style string, and uses the custom functions to process it.

## Features
- Calculates the length of a C-style string without using `strlen()`.
- Reverses a string in place.
- Checks whether a string is a palindrome using case-sensitive comparisons.
- Copies characters into a destination array while reserving space for the null terminator.
- Uses `new[]` and `delete[]` to manage a dynamically allocated character array.

## Concepts Practised
- C-style strings and null terminators (`\0`)
- Pointers and character arrays
- Functions and loops
- `const char*` and `char*`
- Dynamic memory allocation
- String indexing and character swapping

## Example Output

```text
Enter a string to convert to a C-Style string: racecar
User C-String: racecar
7
true
racecar
```

The output shows the string, its length, whether it is a palindrome, and its reversed form.

## How to Compile and Run
Using g++:

```powershell
g++ -Wall -Wextra -std=c++17 main.cpp -o main.exe
.\main.exe
```

## Testing
The program was tested with:

| Input | Length | Palindrome | Reversed |
| --- | --- | --- | --- |
| `racecar` | 7 | true | `racecar` |
| `hello` | 5 | false | `olleh` |
| `a` | 1 | true | `a` |
| Empty string | 0 | true | Empty string |
| `hello world` | 11 | false | `dlrow olleh` |

## Notes
- Palindrome checks are case-sensitive.
- The reverse function modifies the original character array.
- A null terminator is required for each C-style string.
- This is a learning exercise focused on manual C-style string manipulation.
