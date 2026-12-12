#include <iostream>
#include <string>
#include <limits>
#include <sstream>
#include <cstdlib> // for system("cls")
using namespace std;

void clearScreen() {
    system("cls"); // for Windows 
}

void showAuthMenu() {
    cout << "\n=== WELCOME TO MINI INSTAGRAM ===" << endl;
    cout << "1. Signup" << endl;
    cout << "2. Login" << endl;
    cout << "3. Exit App" << endl;
    cout << "Enter your choice: ";
}

void showMenu() {
    cout << "\n=== MINI INSTAGRAM (Friends Manager) ===" << endl;
    cout << "1. Add Friend (Name + Age)" << endl;
    cout << "2. View All Friends" << endl;
    cout << "3. Search Friend by Name" << endl;
    cout << "4. Update Friend's Age" << endl;
    cout << "5. Delete Friend" << endl;
    cout << "6. Logout" << endl;
    cout << "Enter your choice: ";
}

// Safe input - no infinite loop
int getChoice() {
    string input;
    int choice;
    getline(cin, input);
    stringstream ss(input);
    if(ss >> choice) return choice;
    else return -1;
}

int main() {
    // 2D Array for users: [100 users][0=username, 1=password]
    string users[100][2];
    int userCount = 0;
    int currentUser = -1;

    // 2D Array for friends: [100 friends][0=name, 1=age]
    string friends[100][2];
    int friendCount = 0;

    // POINTER to the start of friends array
    string* ptr = &friends[0][0];

    int choice;
    string username, password;

    while (true) {
        // === STEP 1: AUTH MENU FIRST ===
        if (currentUser == -1) {
            showAuthMenu();
            choice = getChoice();

            if (choice == -1) {
                cout << "Invalid input! Please enter 1, 2 or 3 only." << endl;
                continue;
            }

            if (choice == 1) { // SIGNUP
                cout << "Enter new username: ";
                cin >> username;
                cout << "Enter new password: ";
                cin >> password;
                cin.ignore();

                bool exists = false;
                for (int i = 0; i < userCount; i++) {
                    if (users[i][0] == username) exists = true;
                }
                if (exists) cout << "Username already taken!" << endl;
                else {
                    users[userCount][0] = username;
                    users[userCount][1] = password;
                    userCount++;
                    cout << "Signup successful! Now please login." << endl;
                }

            } else if (choice == 2) { // LOGIN
                cout << "Enter username: ";
                cin >> username;
                cout << "Enter password: ";
                cin >> password;
                cin.ignore();
                for (int i = 0; i < userCount; i++) {
                    if (users[i][0] == username && users[i][1] == password) {
                        currentUser = i;
                        // COMMENT: Clear screen after successful login to show welcome message on clean screen
                        clearScreen(); // <-- screen clear after login
                        cout << "\nLogin successful! Welcome, " << username << "!" << endl;
                        break;
                    }
                }
                if(currentUser == -1) cout << "Invalid username or password!" << endl;

            } else if (choice == 3) {
                //  Clear screen before exiting the app
                clearScreen();
                break;
            }
            else cout << "Invalid choice!" << endl;

        // === STEP 2: APP MENU AFTER LOGIN ===
        } else {
            showMenu();
            choice = getChoice();

            if (choice == -1) {
                cout << "Invalid input! Please enter number only." << endl;
                continue;
            }

            switch (choice) {
            case 1: { // ADD FRIEND
                cout << "Enter friend's name: ";
                cin >> friends[friendCount][0];
                cout << "Enter friend's age: ";
                cin >> friends[friendCount][1];
                cin.ignore();
                friendCount++;
                //  Clear screen after adding friend to show success message clearly
                clearScreen(); // <-- clear after adding
                cout << "Friend added successfully!" << endl;
                break;
            }
            case 2: { // VIEW FRIENDS USING POINTER
                //  Clear screen before displaying friends list so list appears clean without old menu clutter
                clearScreen(); // <-- clear before showing list
                if (friendCount == 0) cout << "No friends added yet!" << endl;
                else {
                    cout << "\nYour Friends List:" << endl;
                    for (int i = 0; i < friendCount; i++) {
                        cout << i + 1 << ". Name: " << *(ptr + i * 2)
                             << ", Age: " << *(ptr + i * 2 + 1) << endl;
                    }
                }
                break;
            }
            case 3: { // SEARCH USING POINTER
                string searchName;
                cout << "Enter name to search: ";
                cin >> searchName;
                cin.ignore();
                bool found = false;
                //  Clear screen before showing search result to highlight result
                clearScreen();
                for (int i = 0; i < friendCount; i++) {
                    if (*(ptr + i * 2) == searchName) {
                        cout << "Friend found! Name: " << *(ptr + i * 2)
                             << ", Age: " << *(ptr + i * 2 + 1) << endl;
                        found = true;
                        break;
                    }
                }
                if(!found) cout << "Friend not found!" << endl;
                break;
            }
            case 4: { // UPDATE USING POINTER
                string updateName;
                cout << "Enter name to update: ";
                cin >> updateName;
                cin.ignore();
                for (int i = 0; i < friendCount; i++) {
                    if (*(ptr + i * 2) == updateName) {
                        cout << "Enter new age: ";
                        cin >> *(ptr + i * 2 + 1);
                        cin.ignore();
                        //  Clear screen after updating age to show confirmation on clean screen
                        clearScreen();
                        cout << "Age updated!" << endl;
                        break;
                    }
                }
                break;
            }
            case 5: { // DELETE
                string deleteName;
                cout << "Enter name to delete: ";
                cin >> deleteName;
                cin.ignore();
                for (int i = 0; i < friendCount; i++) {
                    if (friends[i][0] == deleteName) {
                        for (int j = i; j < friendCount - 1; j++) {
                            friends[j][0] = friends[j + 1][0];
                            friends[j][1] = friends[j + 1][1];
                        }
                        friendCount--;
                        //  Clear screen after deleting friend to show delete confirmation clearly
                        clearScreen();
                        cout << "Friend deleted!" << endl;
                        break;
                    }
                }
                break;
            }
            case 6: {
                //  Clear screen on logout to remove user's private friends data from screen
                clearScreen();
                cout << "Logged out. Bye " << users[currentUser][0] << "!" << endl;
                currentUser = -1;
                break;
            }
            default: cout << "Invalid choice!" << endl;
            }
        }
    }
    return 0;
}
