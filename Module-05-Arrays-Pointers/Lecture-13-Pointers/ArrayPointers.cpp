#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    // 1. Array name is a pointer to the first element
    // 2. arr gives the address of the first element
    cout << "arr = " << arr << endl; // address of arr[0]
    cout << "&arr[0] = " << &arr[0] << endl; // same address - proves arr is pointer to first element
    cout << endl;

    // 3. *arr gives the value at that address (first element)
    cout << "*arr = " << *arr << endl; // 10
    cout << "arr[0] = " << arr[0] << endl; // 10 - same thing
    cout << endl;

    // 4. *(arr + 1) gives the second element
    cout << "*(arr + 1) = " << *(arr + 1) << endl; // 20
    cout << "*(arr + 2) = " << *(arr + 2) << endl; // 30
    cout << "*(arr + 3) = " << *(arr + 3) << endl; // 40
    cout << endl;

    // Proof: arr[i] == *(arr + i)
    for(int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i] << " | *(arr+" << i << ") = " << *(arr+i) << endl;
    }

    return 0;
}
