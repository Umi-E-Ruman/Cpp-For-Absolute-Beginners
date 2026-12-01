#include <iostream>
using namespace std;
// Nested Statement
// If inside if 
int main() {
    int age;
    float height;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your height in feet: ";
    cin >> height;

    // Outer if
    if(age >= 18)
        // Inner if - Nested
      { if(height >= 5.6) {
            cout << "Congratulations! You are eligible for Army Test.";
        }
        else {
            cout << "Sorry! Your height is less than 5.6 feet. Not eligible.";
        }
    }
    else {
        cout << "Sorry! Your age is less than 18. Not eligible.";
    }

    return 0;
}
