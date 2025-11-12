#include "Library.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;
    int choice;
    string title, author, readerName;

    do {
        cout << "\n====== LIBRARY MENU ======\n";
        cout << "1. Add book\n";
        cout << "2. Add reader\n";
        cout << "3. Issue book\n";
        cout << "4. Return book\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;
        cin.ignore(); 

        switch (choice) {
        case 1: {
            cout << "Enter book title: ";
            getline(cin, title);
            cout << "Enter author: ";
            getline(cin, author);
            lib.AddBook(title, author);
            break;
        }
        case 2: {
            cout << "Enter reader name: ";
            getline(cin, readerName);
            lib.AddReader(readerName);
            break;
        }
        case 3: {
            cout << "Enter book title to issue: ";
            getline(cin, title);
            cout << "Enter reader name: ";
            getline(cin, readerName);
            lib.IssueBook(title, readerName);
            break;
        }
        case 4: {
            cout << "Enter book title to return: ";
            getline(cin, title);
            cout << "Enter reader name: ";
            getline(cin, readerName);
            lib.ReturnBook(title, readerName);
            break;
        }
        case 5: {
            cout << "Exiting program...\n";
            break;
        }
        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
