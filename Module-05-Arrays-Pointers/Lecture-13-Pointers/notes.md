# Lecture 13: Pointers & References in C++

A pointer is a variable that stores the memory address of another variable.

## 🎯 Key Concepts
- **Address-of (`&`) & Dereference (`*`):** `&var` gets the memory address of `var`; `*ptr` accesses or modifies the value stored at the address held by `ptr`.
- **Pointers with Arrays:** Array names relate closely to base addresses, allowing pointer access across elements.
- **Constant Pointers (`int* const`):** Once initialized to point to an address, the pointer itself cannot be reassigned to another address.
- **Pointer Arithmetic:** Incrementing/decrementing a pointer (`ptr++`, `ptr + i`) moves by `sizeof(data_type)` bytes rather than a single raw byte.
- **Pass by Reference (`&` parameter):** Creates an alias to the original variable so changes inside the function directly update the caller's variable.

## 💻 Example (Pointer & Reference Modification)
```cpp
#include <iostream>
using namespace std;

void updateByPointer(int* p) {
    if (p != nullptr) {
        *p = 100;
    }
}

void updateByReference(int& ref) {
    ref = 200;
}

int main() {
    int x = 10;
    updateByPointer(&x);
    updateByReference(x);
    cout << x << endl;
    return 0;
}
