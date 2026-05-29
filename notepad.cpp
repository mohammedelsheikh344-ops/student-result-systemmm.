#include <iostream>
#include <fstream>
#include <string>
#include "notepad.h"

using namespace std;


void writeFile(string filename) {
    ofstream outFile(filename); 
    if (!outFile) {
        cout << "[ERROR] Could not create file!\n";
        return;
    }
    
    cout << "\n--- Writing to " << filename << " ---\n";
    cout << "Enter text (Type 'END' on a new line to stop):\n";
    
    string line;
    cin.ignore(); 
    
    while (getline(cin, line)) {
        if (line == "END") break; 
        outFile << line << "\n";
    }
    outFile.close();
    cout << "[SUCCESS] File saved completely.\n";
}


void readFile(string filename) {
    ifstream inFile(filename); 
    if (!inFile) {
        cout << "[ERROR] File not found or cannot be opened!\n"; 
        return;
    }
    
    cout << "\n=== Displaying Content of " << filename << " ===\n";
    string line;
    while (getline(inFile, line)) {
        cout << line << "\n";
    }
    inFile.close();
    cout << "=========================================\n";
}


void appendFile(string filename) {
    ofstream outFile(filename, ios::app); 
    if (!outFile) {
        cout << "[ERROR] Could not open file for appending!\n";
        return;
    }
    
    cout << "\n--- Appending to " << filename << " ---\n";
    cout << "Enter text to add (Type 'END' on a new line to stop):\n";
    
    string line;
    cin.ignore();
    while (getline(cin, line)) {
        if (line == "END") break;
        outFile << line << "\n";
    }
    outFile.close();
    cout << "[SUCCESS] Text appended successfully.\n";
}
