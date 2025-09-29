#include <iostream>
#include <string>
#include <map>
using namespace std;


map<string, string> users;


void registerUser() {
    string username, password;

    cout << "\n--- User Registration ---\n";
    cout << "Enter username: ";
    cin >> username;

    
    if (users.find(username) != users.end()) {
        cout << "Username already taken! Try another.\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    
    users[username] = password;
    cout << "Registration successful! \n";
}


void loginUser() {
    string username, password;

    cout << "\n--- User Login ---\n";
    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    if (users.find(username) != users.end() && users[username] == password) {
        cout << "Login successful  Welcome, " << username << "!\n";
    } else {
        cout << "Invalid username or password \n";
    }
}

int main() {
    int choice;

    while (true) {
        cout << "\n====== Menu ======\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 3: cout << "Goodbye!\n"; return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}