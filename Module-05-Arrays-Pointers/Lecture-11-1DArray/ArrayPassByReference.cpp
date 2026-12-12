
#include <iostream>
using namespace std;

// For normal variable - Pass by Value
// Only a PHOTOCOPY of the value is passed, original remains safe
void changeValue(int a) {
    a = 100; // Only the copy is changed, original x in main will not change
}

// For array - Pass by Reference (Automatically)
// Array is never copied, its ORIGINAL ADDRESS is passed
void changeArray(int arr[5]) {
    arr[0] = 100; // This will change the ORIGINAL array
}

int main() {
    int x = 10;
    int marks[5] = {85, 90, 78, 92, 88};

    // --- Pass by Value Example ---
    cout << "Before function, x = " << x << endl; // Output: 10
    changeValue(x);
    cout << "After function, x = " << x << endl; // Output: Still 10 - No change

    cout << "\n--------------------------\n" << endl;

    // --- Pass by Reference Example (Array) ---
    cout << "Before function, marks[0] = " << marks[0] << endl; // Output: 85
    changeArray(marks);
    cout << "After function, marks[0] = " << marks[0] << endl; // Output: 100 - CHANGED!

    return 0;
}
