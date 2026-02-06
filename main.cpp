#include "Library.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add Book\n2. Remove Book\n3. Display All Books\n4. Add User\n";
        cout << "5. Borrow Book\n6. Return Book\n7. Search by Title\n8. Search by Author\n9. Display User Borrowed Books\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int id; string title, author;
                cout << "Book ID: "; cin >> id;
                cin.ignore();
                cout << "Title: "; getline(cin, title);
                cout << "Author: "; getline(cin, author);
                lib.addBook(Book(id, title, author));
                break;
            }
            case 2: {
                int id;
                cout << "Enter Book ID to remove: "; cin >> id;
                lib.removeBook(id);
                break;
            }
            case 3:
                lib.displayBooks();
                break;
            case 4: {
                int id; string name;
                cout << "User ID: "; cin >> id;
                cin.ignore();
                cout << "Name: "; getline(cin, name);
                lib.addUser(User(id, name));
                break;
            }
            case 5: {
                int uid, bid;
                cout << "User ID: "; cin >> uid;
                cout << "Book ID: "; cin >> bid;
                lib.borrowBook(uid, bid);
                break;
            }
            case 6: {
                int uid, bid;
                cout << "User ID: "; cin >> uid;
                cout << "Book ID: "; cin >> bid;
                lib.returnBook(uid, bid);
                break;
            }
            case 7: {
                cin.ignore();
                string title;
                cout << "Enter Title: "; getline(cin, title);
                lib.searchByTitle(title);
                break;
            }
            case 8: {
                cin.ignore();
                string author;
                cout << "Enter Author: "; getline(cin, author);
                lib.searchByAuthor(author);
                break;
            }
            case 9: {
                int uid;
                cout << "Enter User ID: "; cin >> uid;
                User* u = lib.findUser(uid);
                if(u) u->displayBorrowed();
                else cout << "User not found!" << endl;
                break;
            }
            case 0:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 0);

    return 0;
}

