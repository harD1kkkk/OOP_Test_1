#pragma once
#include <string>
#include <iostream>
#include "Book.h"
using namespace std;

const int MAX_BOOKS = 20;

class Reader {
public:
    string name;
    Book* borrowedBooks[MAX_BOOKS];
    int borrowedCount;

    Reader();
    Reader(string n);

    void BorrowBook(Book* b);
    void ReturnBook(Book* b);
};
