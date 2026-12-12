
#include <iostream>
using namespace std;

int main() {

    // ---------- TWO METHODS OF INITIALIZATION ----------

    // Method 1: With size - We tell compiler size is 5
   // int marks[5] = {85, 90, 78, 92, 88};

    // Method 2: Without size - Compiler automatically knows size is 5
    int marks[] = {85, 90, 78, 92, 88};

    // We will use marks1 for printing demo

    // ---------- METHOD 1 OF PRINTING: Separate cout statements ----------
   /* cout << "Printing with separate cout statements: " << endl;
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    cout << marks[4] << endl; */

    // ---------- METHOD 2 OF PRINTING: Using Loop (Professional Way) ----------
    cout << "\nPrinting with loop: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << "marks[" << i << "] = " << marks[i] << endl;
    }

    

    return 0;
}
