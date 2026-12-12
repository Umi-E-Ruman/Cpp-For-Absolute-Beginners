
#include<iostream>
using namespace std;
int main()
{ // The addresss of operator
     int age=25;
     int* ptr=&age;
    cout<<&age<<"\n";
    cout<<ptr<< "\n";
    // Dereference Operator
     cout<<age<<"\n"; //25
      cout<<*ptr<<"\n";
      cout<<*(&age);




    return 0;

}
