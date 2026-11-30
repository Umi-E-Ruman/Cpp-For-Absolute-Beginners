#include <iostream>
using namespace std;

int main() {
    
    // ========== 1. OPERATOR PRECEDENCE ==========
    // Rule: Which operator runs first. * / % have higher precedence than + -
    cout << "--- PRECEDENCE ---" << endl;
    
    int result1 = 5 + 3 * 2;   
    // * runs first: 3*2 = 6, then 5+6 = 11
    cout << "5 + 3 * 2 = " << result1 << endl; // Output: 11
    
    int result2 = (5 + 3) * 2; 
    // () has highest precedence: 5+3 = 8, then 8*2 = 16
    cout << "(5 + 3) * 2 = " << result2 << endl; // Output: 16
    cout << "---------------------" << endl;

    // ========== 2. OPERATOR ASSOCIATIVITY ==========
    // Rule: If precedence is same, which direction to go? L to R or R to L
    cout << "--- ASSOCIATIVITY ---" << endl;
    
    int result3 = 10 - 5 - 2; 
    // - has Left to Right associativity: (10-5) - 2 = 5 - 2 = 3
    cout << "10 - 5 - 2 = " << result3 << endl; // Output: 3
    
    int a, b, c;
    a = b = c = 20; 
    // = has Right to Left associativity: c=20, then b=20, then a=20
    cout << "a = b = c = 20  ->  a: " << a << " b: " << b << " c: " << c << endl;
    cout << "---------------------" << endl;

    // ========== 3. ASSIGNMENT OPERATOR SHORTCUTS ==========
    // These are called "Compound Assignment Operators"
    // They combine operation + assignment
    cout << "--- ASSIGNMENT SHORTCUTS ---" << endl;
    
    int x = 10;
    cout << "Initial x = " << x << endl;
    
    x += 5;  // Same as: x = x + 5
    cout << "x += 5  ->  x = " << x << endl; // 15
    
    x -= 3;  // Same as: x = x - 3
    cout << "x -= 3  ->  x = " << x << endl; // 12
    
    x *= 2;  // Same as: x = x * 2
    cout << "x *= 2  ->  x = " << x << endl; // 24
    
    x /= 4;  // Same as: x = x / 4
    cout << "x /= 4  ->  x = " << x << endl; // 6
    
    x %= 4;  // Same as: x = x % 4  Remainder
    cout << "x %= 4  ->  x = " << x << endl; // 2

    return 0;
}
