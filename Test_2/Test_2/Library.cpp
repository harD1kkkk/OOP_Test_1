#include "Library.h"
#include <iostream>
using namespace std;

void Library::AddBook(string title, string author) {
    if (bookCount < MAX_LIBRARY_BOOKS) {
        books[bookCount++] = Book(title, author);
    }
    else {
        cout << "Library is full!\n";
    }
}

void Library::AddReader(string name) {
    if (readerCount < MAX_READERS) {
        readers[readerCount++] = Reader(name);
    }
    else {
        cout << "Too many readers!\n";
    }
}

void Library::IssueBook(string title, string readerName) {
    for (int i = 0; i < bookCount; ++i) {
        if (books[i].title == title && !books[i].isIssued) {
            for (int j = 0; j < readerCount; ++j) {
                if (readers[j].name == readerName) {
                    readers[j].BorrowBook(&books[i]);
                    books[i].isIssued = true;
                    cout << readerName << " borrowed \"" << title << "\"\n";
                    return;
                }
            }
        }
    }
    cout << "Cannot issue book.\n";
}

void Library::ReturnBook(string title, string readerName) {
    for (int i = 0; i < bookCount; ++i) {
        if (books[i].title == title && books[i].isIssued) {
            for (int j = 0; j < readerCount; ++j) {
                if (readers[j].name == readerName) {
                    readers[j].ReturnBook(&books[i]);
                    books[i].isIssued = false;
                    cout << readerName << " returned \"" << title << "\"\n";
                    return;
                }
            }
        }
    }
    cout << "Cannot return book.\n";
}
