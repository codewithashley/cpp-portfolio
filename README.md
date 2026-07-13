# C++ Programming Menu

A menu-driven C++ program that lets the user choose between three small utility programs, built as part of 
my Programming Fundamentals I coursework.

## Features
- **Calculate Area** - computes the area of a rectangle from user-provided width and height.
- **Check Even/Odd** - determines whether a user-entered integer is even or odd.
- **Add Tax** - calculates a total price including tax from a given price and tax rate.
- **Input Validation** - handles both non-numeric input (e.g. letters/symbols) and out-of-range menu selections without crashing or looping infinitely.

## Concepts Demonstrated

- Functions (prototypes, definitions, return values, parameters)
- Control structures: `if`/`else`, `do-while` loop
- Input validation using `cin.fail()`, `cin.clear()` and `cin.ignore()`
- Variable scope and data types (`int`, `float`, `bool`)

## How to Run
Compile and run using `clang++` (or any C++ compiler):

\`\`\`
clang++ menu_program.cpp -o menu_program
./menu_program
\`\`\`

## What I Learned
Building this project helped me understand the relationship between a function's prototype, its call, and its definition, and how to structure a program so multiple features can be combined into one interactive tool. Debugging an infinite loop caused by invald input also gave me hands-on experience with how 'cin' handles (and failes on) unexpected input.