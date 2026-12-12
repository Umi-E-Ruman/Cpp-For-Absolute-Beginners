#include <iostream>
using namespace std;

// 1. Pass by Reference using POINTER
// Takes ADDRESS, needs dereference (*)
void changeByPointer(int* x) {
    *x = 100; // Go to address and change value
}

// 2. Pass by Reference using REFERENCE VARIABLE
// Takes ALIAS of original variable, no dereference needed
void changeByReference(int &x) {
    x = 200; // Directly changes original
}

int main() {
    int age = 25;

    cout << "Original age: " << age << endl; // 25

    // Call using pointer method - pass address
    changeByPointer(&age);
    cout << "After changeByPointer: " << age << endl; // 100

    // Call using reference variable method - pass variable itself
    changeByReference(age);
    cout << "After changeByReference: " << age << endl; // 200

    return 0;
}
