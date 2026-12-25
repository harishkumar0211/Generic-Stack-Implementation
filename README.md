# Generic Stack Implementation in C++

A menu-driven C++ program that demonstrates **stack operations using a
class template**. The program supports five data types: `int`, `char`,
`float`, `double`, and `string`.

## Features

-   Implements a stack using an array with a maximum capacity of 5
    elements.
-   Demonstrates the LIFO (Last In, First Out) principle.
-   Supports the following operations:
    -   **Push** -- insert an element into the stack.
    -   **Pop** -- remove the top element.
    -   **Display** -- display elements from top to bottom.
    -   **Clear** -- reset a stack.
-   Provides separate stack objects for integer, character, float,
    double, and string values.
-   Allows the user to return to an existing stack or create a new
    (cleared) stack.
-   Handles stack overflow and underflow.
-   Includes basic input-error handling and a three-invalid-choice
    termination limit.

## Concepts Demonstrated

-   C++ class templates
-   C++ function templates
-   Arrays
-   Stack operations and LIFO
-   Pass-by-reference
-   `switch` statements and loops
-   Basic input validation using `cin.clear()` and `cin.ignore()`

## Project Structure

``` text
Generic-Stack/
├── main.cpp
└── README.md
```

## Requirements

-   A C++ compiler that supports C++11 or later (for example, GCC).
-   A terminal or command prompt.

## Compile and Run

Open a terminal in the project folder and run:

``` bash
g++ main.cpp -o stack
./stack
```

## How to Use

1.  Run the program.
2.  Select a data type from the main menu.
3.  Choose an operation from that stack's submenu:
    -   `1` -- Push
    -   `2` -- Pop
    -   `3` -- Display
    -   `4` -- Return to the main menu
4.  When reopening a previously used stack, choose whether to continue
    with its existing elements or create a new empty stack.
5.  Choose `6` from the main menu to exit.

## Example

``` text
==== Main Menu ====
1. Integer Stack
2. Character Stack
3. Float Stack
4. Double Stack
5. String Stack
6. Exit
Enter the choice: 1

==== Stack Menu ====
1. Push
2. Pop
3. Display Stack
4. Main Menu
Enter your subchoice: 1
Enter the value: 25
Element inserted successfully
```

## Notes

-   The maximum capacity of each stack is 5 elements.
-   Display prints elements from the top of the stack to the bottom.
-   String input currently uses `cin >> value`, so it reads a single
    word and does not accept spaces.
-   The program uses a fixed-size array; the stack does not grow
    dynamically.

## Author

Harish Kumar M
