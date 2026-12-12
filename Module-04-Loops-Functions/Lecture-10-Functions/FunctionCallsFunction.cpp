#include<iostream>
using namespace std;

void greet() { 
    cout << "Hi!"; 
}

void welcome() {
    greet();           // function calling another function
    cout << "Welcome!";
}

int main() { 
    welcome();         // main calls welcome
    return 0;
}
