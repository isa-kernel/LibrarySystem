#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "User.h"
#include <vector>
#include <iostream>
using namespace std;

class Library {
private:
    vector<Book> books;
    vector<User> users;

public:
    // Add Book
    void addBook(Book b) {
        books.push_back(b);
        cout << "Book added successfully!" << endl;
    }

    // Remove Book
    void removeBook(int bookId) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getId() == bookId) {
                books.erase(books.begin() + i);
                cout << "Book removed successfully!" << endl;
                return;
            }
        }
        cout << "Book not found!" << endl;
    }

    // Display all books
    void displayBooks() {
        if (books.empty()) {
            cout << "No books in library." << endl;
            return;
        }
        for (int i = 0; i < books.size(); i++)
            books[i].display();
    }

    // Add User
    void addUser(User u) {
        users.push_back(u);
        cout << "User added successfully!" << endl;
    }

    // Find Book
    Book* findBook(int id) {
        for (int i = 0; i < books.size(); i++)
            if (books[i].getId() == id) return &books[i];
        return NULL;
    }

    // Find User
    User* findUser(int id) {
        for (int i = 0; i < users.size(); i++)
            if (users[i].getId() == id) return &users[i];
        return NULL;
    }

    // Borrow Book
    void borrowBook(int userId, int bookId) {
        Book* b = findBook(bookId);
        User* u = findUser(userId);

        if (b == NULL) { cout << "Book not found!" << endl; return; }
        if (u == NULL) { cout << "User not found!" << endl; return; }
        if (b->getStatus()) { cout << "Book already borrowed!" << endl; return; }

        b->borrowBook();
        u->borrowBook(bookId);
        cout << "Book borrowed successfully!" << endl;
    }

    // Return Book
    void returnBook(int userId, int bookId) {
        Book* b = findBook(bookId);
        User* u = findUser(userId);

        if (b == NULL) { cout << "Book not found!" << endl; return; }
        if (u == NULL) { cout << "User not found!" << endl; return; }
        if (!b->getStatus()) { cout << "Book is not borrowed!" << endl; return; }

        b->returnBook();
        u->returnBook(bookId);
        cout << "Book returned successfully!" << endl;
    }

    // Search Book by Title
    void searchByTitle(const string &title) {
        bool found = false;
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getTitle() == title) {
                books[i].display();
                found = true;
            }
        }
        if (!found) cout << "No book found with title: " << title << endl;
    }

    // Search Book by Author
    void searchByAuthor(const string &author) {
        bool found = false;
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getAuthor() == author) {
                books[i].display();
                found = true;
            }
        }
        if (!found) cout << "No book found by author: " << author << endl;
    }
};

#endif

//

