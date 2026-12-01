#include <iostream>
using namespace std;
// Swtich Statement 
// comaring one exact variabe  value with many other choices
int main() {
    int day;

    cout << "Enter day number 1 to 7: ";
    cin >> day; //3

    switch(day) {
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        case 4:
            cout << "Thursday";
            break;
        case 5:
            cout << "Friday";
         break;
        case 6:
            cout << "Saturday";
            break;
        case 7:
            cout << "Sunday";
            break;
        default:
            cout << "Invalid! Please enter 1 to 7";
            break;
    }

    return 0;
}
