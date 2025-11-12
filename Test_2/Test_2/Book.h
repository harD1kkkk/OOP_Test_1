#pragma once
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    bool isIssued;

    Book() {
        title = "";
        author = "";
        isIssued = false;
    }

    Book(string t, string a) {
        title = t;
        author = a;
        isIssued = false;
    }
};
