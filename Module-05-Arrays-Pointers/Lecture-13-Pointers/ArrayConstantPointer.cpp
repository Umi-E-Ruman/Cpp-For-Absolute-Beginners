
#include <iostream>
using namespace std;

int main() {
    // PART 1: Normal pointer - EVERYTHING WORKS FINE
    int x = 10;
    int y = 20;
    int* ptr = &x;

    cout << "Pointer points to x: " << *ptr << endl;

    ptr++; // Works fine - we can move it
    cout << "After ptr++ : pointer moved" << endl;

    ptr = &y; // Works fine - we can reassign it
    cout << "After ptr = &y : Now points to y: " << *ptr << endl;

    cout << "--------------------------" << endl;

    // PART 2: Array name as constant pointer - WILL GIVE ERROR
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Array first element: " << *arr << endl;

    // arr++; // ERROR! Cannot change constant pointer
    // arr = &x; // ERROR! Cannot reassign array name

    // Correct way to move is using another pointer
    int* p = arr; // p points to first element
    p++; // This works
    cout << "Using extra pointer p++ : " << *p << endl; // will print 20

    return 0;
}
