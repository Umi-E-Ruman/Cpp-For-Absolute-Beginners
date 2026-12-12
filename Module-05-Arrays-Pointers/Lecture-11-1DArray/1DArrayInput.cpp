
#include <iostream>
using namespace std;

int main() {
    int marks[5];

    // Step 1: Take Input from User
    cout << "Enter 5 marks: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Enter marks[" << i << "]: ";
        cin >> marks[i];
    }

    // Step 2: Display the Input
    cout << "\nYou entered: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << "marks[" << i << "] = " << marks[i] << endl;
    }

    return 0;
}
