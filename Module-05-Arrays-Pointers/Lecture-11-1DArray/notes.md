# Lecture 11: 1D Arrays in C++

A one-dimensional (1D) array stores elements of the same data type in contiguous memory locations under a single variable name.

## 📦 Key Concepts
- **Indexing:** Array indices start at `0` and run up to `size - 1`. Accessing out-of-bounds indices causes undefined behavior.
- **Input & Traversal:** Loops (`for`) are used to read user input into array elements and iterate over stored values.
- **Passing Arrays to Functions:** Arrays decay toward a pointer when passed to functions, meaning modifications inside a function affect the original array elements.

## 💻 Example (Input & Display)
```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[5];
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
