
PointersArithematic.cpp
100%
#include <iostream>
using namespace std;

int main() {
    cout << "--- PART 1: Pointer Arithmetic with Simple Variable ---" << endl;
    int x = 10;
    int* ptr = &x;

    cout << "ptr points to address: " << ptr << endl;


    // ptr++ adds size of data type (4 bytes for int)
    cout << "\nptr value before ptr++ : " << ptr << endl;
    ptr++;
    cout << "ptr value after ptr++ : " << ptr << " (moved by 4 bytes)" << endl;
    cout << "Value at ptr: " << *ptr << endl;

    ptr--; // bring it back
    cout << "Value at ptr: " << *ptr << endl;

    cout << "\n--- PART 2: Pointer Arithmetic with Array ---" << endl;
    int arr[5] = {10, 20, 30, 40, 50};
    int* p = arr; // p points to arr[0] (address 100 in slides)

    cout << "p = arr -> address: " << p << " | value: " << *p << endl;

    // p + 1 moves to next element
    cout << "\np + 1 -> address: " << (p + 1) << " | value: " << *(p + 1) << endl;
    cout << "This is exactly ptr++ concept: 100 + 4 = 104" << endl;

    // p + 2 moves two elements ahead
    cout << "\np + 2 -> address: " << (p + 2) << " | value: " << *(p + 2) << endl;
    cout << "This is ptr+2 concept: 100 + 4 + 4 = 108" << endl;

    cout << "\n--- Loop using pointer arithmetic ---" << endl;
    for(int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << *(p + i) << " at address " << (p + i) << endl;
    }

    return 0;
}
Displaying PointersArithematic.cpp.