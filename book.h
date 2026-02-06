#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool isBorrowed;

public:
    Book(int i = 0, string t = "", string a = "") {
        id = i;
        title = t;
        author = a;
        isBorrowed = false;
    }

    int getId() { return id; }
    string getTitle() { return title; }
    string getAuthor() { return author; }
    bool getStatus() { return isBorrowed; }

    void borrowBook() { isBorrowed = true; }
    void returnBook() { isBorrowed = false; }

    void display() {
        cout << id << " - " << title << " by " << author;
        cout << (isBorrowed ? " [Borrowed]" : " [Available]") << endl;
    }
};

#endif
//
