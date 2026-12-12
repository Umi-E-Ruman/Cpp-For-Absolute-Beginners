#include <iostream> 
using namespace std;

int main() {
    
    // Outer loop controls ROWS
    // Inner loop controls COLUMNS/STARS in each row
    
    // Outer Loop: Runs 3 times for 3 rows
    for (int i = 1; i <= 3; i++) {  
        
        // Inner Loop: Runs 5 times for each row to print 5 stars
        // This loop completes fully before outer loop goes to next i
        for (int j = 1; j <= 5; j++) {  
            cout << "*";  // Print star without new line
        }
        
        cout << endl;  // After 5 stars, go to next line for next row
    }
    
    return 0;  // Program ends successfully
}


