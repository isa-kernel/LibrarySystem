#ifndef USER_H
#define USER_H

#include <vector>
#include <iostream>
using namespace std;

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int id = 0, string n = "") {
        userId = id;
        name = n;
    }

    int getId() { return userId; }
    string getName() { return name; }

    void borrowBook(int bookId) { borrowedBooks.push_back(bookId); }

    void returnBook(int bookId) {
        for (int i = 0; i < borrowedBooks.size(); i++) {
            if (borrowedBooks[i] == bookId) {
                borrowedBooks.erase(borrowedBooks.begin() + i);
                break;
            }
        }
    }

    void displayBorrowed() {
        if (borrowedBooks.empty()) {
            cout << name << " has no borrowed books." << endl;
            return;
        }
        cout << name << "'s borrowed books: ";
        for (int i = 0; i < borrowedBooks.size(); i++)
            cout << borrowedBooks[i] << " ";
        cout << endl;
    }
};

#endif
//
