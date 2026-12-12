#include<iostream>
using namespace std;
int main()
{ // Method1:Declaration and initialization
/*int matrix[3][3];
matrix[0][0]=85;
 matrix[0][1]=90;
 matrix[0][2]=78;
 matrix[1][0]=92;
 matrix[1][1]=88;
 matrix[1][2]=95;
 matrix[2][0]=70;
 matrix[2][1]=82;
 matrix[2][2]=89;*/
 // Method2:Declaration and initialization
 /* int matrix[3][3] = {
        {85, 90, 78},
        {92, 88, 95},
        {70, 82, 89}
    }; */

 // Step 1: Declare and initialize a 3x3 2D Array
    // This is like a table with 3 rows and 3 columns
   /* int matrix[3][3] = {
        {85, 90, 78},
        {92, 88, 95},
        {70, 82, 89}
    };

    // Step 2: Outer loop for Rows
    // This loop will run 3 times (row = 0, 1, 2)
    // It controls which row we are on
    for (int row = 0; row < 3; row++) {

        // Step 3: Inner loop for Columns
        // For EACH row, this loop runs 3 times (col = 0, 1, 2)
        // It prints all the columns of that one row
        for (int col = 0; col < 3; col++) {

            // Step 4: Access element using both indexes [row][col]
            // e.g., matrix[0][1] means 0th row, 1st column = 90
            cout << matrix[row][col] << " ";
        }

        // Step 5: After printing one full row, go to next line
        // This is what makes it look like a grid/table
        cout << endl;
    } */

   // Step 1: Create a 3x3 empty matrix
    int matrix[3][3];

    // Step 2: Take Input from User
    cout << "Enter 9 elements for 3x3 matrix: " << endl;

    // Outer loop for rows
    for (int row = 0; row < 3; row++) {
        // Inner loop for columns
        for (int col = 0; col < 3; col++) {
            cout << "Enter element at [" << row << "][" << col << "]: ";
            cin >> matrix[row][col]; // Save user input into that cell
        }
    }

    // Step 3: Display Output as a Grid
    cout << "\nYour Matrix is: " << endl;
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl; // New line after each row
    }


    return 0;
}

    



