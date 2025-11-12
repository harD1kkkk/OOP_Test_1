#include "Reader.h"

Reader::Reader() {
    name = "";
    borrowedCount = 0;
}

Reader::Reader(string n) {
    name = n;
    borrowedCount = 0;
}

void Reader::BorrowBook(Book* b) {
    if (borrowedCount < MAX_BOOKS) {
        borrowedBooks[borrowedCount++] = b;
    }
    else {
        cout << "Reader " << name << " can't borrow more books!\n";
    }
}

void Reader::ReturnBook(Book* b) {
    for (int i = 0; i < borrowedCount; ++i) {
        if (borrowedBooks[i] == b) {
            for (int j = i; j < borrowedCount - 1; ++j) {
                borrowedBooks[j] = borrowedBooks[j + 1];
            }
            borrowedCount--;
            return;
        }
    }
}
