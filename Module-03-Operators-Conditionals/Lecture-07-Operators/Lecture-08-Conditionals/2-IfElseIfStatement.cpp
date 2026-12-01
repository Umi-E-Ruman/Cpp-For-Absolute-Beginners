#include <iostream>
using namespace std;

int main() {
    // if else-if ladder 
    // give you multiple paths one decision and can have multiple output Results 
    int marks;
    char grade;

    cout << "Enter Marks out of 100: ";
    cin >> marks; // 70 

    // if else if ladder for Grade
    if(marks >= 90 && marks <= 100) {
        grade = 'A';
        cout << "Excellent! ";
    }
    else if(marks >= 80) {
        grade = 'B';
        cout << "Very Good! ";
    }
    else if(marks >= 70) {
        grade = 'C';
        cout << "Good! ";
    }
    else if(marks >= 60) {
        grade = 'D';
        cout << "You Passed! ";
    }
    else if(marks >= 0) {
        grade = 'F';
        cout << "Better Luck Next Time! ";
    }
    else {
        cout << "Invalid Marks Entered!";
        return 0;
    }

    cout << "\nYour Grade: " << grade;

    return 0;
}
