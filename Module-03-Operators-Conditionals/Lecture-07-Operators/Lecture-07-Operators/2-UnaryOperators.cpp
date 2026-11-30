
#include <iostream>
using namespace std;

int main() {
    
    // ========== PRE INCREMENT ++x ==========
    int a = 5;
    cout << "Pre-increment: ++a" << endl;
    cout << "Output: " << ++a << endl;  // 1. First increase a to 6, 2. Then print 6
    cout << "Value of a now: " << a << endl; // a is now 6
    cout << "---------------------" << endl;

    // ========== POST INCREMENT x++ ==========
    int b = 5;
    cout << "Post-increment: b++" << endl;
    cout << "Output: " << b++ << endl;  // 1. First print 5, 2. Then increase b to 6
    cout << "Value of b now: " << b << endl; // b is now 6
    cout << "---------------------" << endl;

    // ========== PRE DECREMENT --x ==========
    int c = 5;
    cout << "Pre-decrement: --c" << endl;
    cout << "Output: " << --c << endl;  // 1. First decrease c to 4, 2. Then print 4
    cout << "Value of c now: " << c << endl; // c is now 4
    cout << "---------------------" << endl;

    // ========== POST DECREMENT x-- ==========
    int d = 5;
    cout << "Post-decrement: d--" << endl;
    cout << "Output: " << d-- << endl;  // 1. First print 5, 2. Then decrease d to 4
    cout << "Value of d now: " << d << endl; // d is now 4

    return 0;
}
