# Lecture 9: Loops in C++

Loops allow you to repeat a block of code multiple times without writing duplicate logic.

## 🔄 Types of Loops
- **`for` loop:** Best when you know the exact number of iterations beforehand.
- **`while` loop:** Best when repetition depends on a condition checked before each run.
- **`do-while` loop:** Executes the loop body at least once, then checks the condition.

## 🛑 Loop Control & Nesting
- **`break`:** Immediately exits the current loop.
- **`continue`:** Skips the remaining code in the current iteration and moves to the next cycle.
- **Nested loops:** A loop placed inside another loop, commonly used for patterns, grids, and 2D structures.

## 💻 Example (`for` Loop)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    return 0;
}
