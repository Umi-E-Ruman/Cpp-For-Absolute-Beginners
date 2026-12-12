#include<iostream>
using namespace std;

void greet(); //function declaration

int main()
{ greet();
greet() ;
greet() ;
  checkEvenOdd(4); // Output: 4 is Even
    cout << endl;
    checkEvenOdd(7); // Output: 7 is Odd
    return 0;

    


return 0;
}

void greet() //function defination
{
    cout<<"Hello World";
    return;
    cout<<"Hello";
     cout<<"Hello";
   

}



void checkEvenOdd(int num) { // void = we don't return any value
    if(num % 2 == 0) {
        cout << num << " is Even";
        return; // 1. Job done. Exit function right here. Go back to main
    }
    
    // If above return runs, this line will NEVER run
    cout << num << " is Odd";
    return; // 2. Optional. End of function anyway
}





