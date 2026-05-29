#include <iostream>
#include <string>
#include "notepad.h"

using namespace std;

int main() {
    int choice;
    string filename;
    
    cout << "=========================================\n";
    cout << "       WELCOME TO SIMPLE NOTEPAD         \n";
    cout << "=========================================\n";
    
    
    cout << "Enter the filename to work with (e.g., notes.txt): ";
    cin >> filename;

    do {
        
        cout << "\n--- NOTEPAD MENU ---\n";
        cout << "1. Write File (Overwrite/Create)\n";
        cout << "2. Read File (Display Content)\n";
        cout << "3. Append File (Add Text)\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                writeFile(filename);
                break;
            case 2:
                readFile(filename);
                break;
            case 3:
                appendFile(filename);
                break;
            case 4:
                cout << "\nExiting Notepad Application. Happy Eid!\n";
                break;
            default:
                cout << "\n[INVALID] Selection out of range. Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
