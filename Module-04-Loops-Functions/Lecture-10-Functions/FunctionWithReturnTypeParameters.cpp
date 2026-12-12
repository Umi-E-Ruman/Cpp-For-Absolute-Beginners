#include<iostream>
using namespace std;
         // parameters
int Sum(int a,int b); //function declaration

int main()
{   
              // Argumemts
    cout<<Sum(4,6);
   
 return 0;
}
int Sum(int a ,int b) //function defination
{ int x;
     cout<<"The sum of two values is : ";
   return a+b;
}

