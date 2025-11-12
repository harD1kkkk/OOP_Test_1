#pragma once
#include "Reader.h"

const int MAX_READERS = 10;
const int MAX_LIBRARY_BOOKS = 50;

class Library {
private:
    Book books[MAX_LIBRARY_BOOKS];
    Reader readers[MAX_READERS];
    int bookCount;
    int readerCount;

public:
    Library() {
        bookCount = 0;
        readerCount = 0;
    }

    void AddBook(string title, string author);
    void AddReader(string name);
    void IssueBook(string title, string readerName);
    void ReturnBook(string title, string readerName);
};
