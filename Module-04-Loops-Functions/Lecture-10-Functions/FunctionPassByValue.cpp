#include<iostream>
using namespace std;

void changeValue(int x) { // This 'x' is a COPY / New box
    x = x + 10;  // Change only happens in copy
    cout << "Inside function: x = " << x << endl;
}

int main() { // This 'num' is Original box
    int x= 5;
    cout << "Before function: num = " << x<< endl;
    
    changeValue(x); //We send COPY of num
   
    cout << "After function: num = " << x << endl; // Still 5
    return 0;