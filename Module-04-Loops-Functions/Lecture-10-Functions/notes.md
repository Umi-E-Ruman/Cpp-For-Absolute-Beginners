# Lecture 10: Functions in C++

Functions break a program into smaller, reusable blocks of code that perform a specific task.

## 🧩 Parts of a Function
- **Function Declaration (Prototype):** Tells the compiler the function's name, return type, and parameters before `main()`.
- **Function Definition:** Contains the actual body of code that runs when the function is called.
- **Function Call:** Executes the function by passing required arguments.

## 🔄 Parameters & Return Types
- **Parameters vs. Arguments:** Parameters are the variables listed in the function header; arguments are the actual values passed during the call.
- **Return Type:** Specifies the data type of the value sent back using `return` (use `void` when no value is returned).
- **Pass by Value:** Passes a copy of the variable into the function, so changes inside the function do not modify the original variable.
- **Function Calling Another Function:** Keeps complex logic modular by letting helper functions call one another.

## 💻 Example (Function with Parameters & Return Type)
```cpp
#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

int main() {
    cout << "Sum: " << sum(4, 6);
    return 0;
}
