Online Library Management System — Documentation
1. Project Overview
The Online Library Management System is a C++ Object-Oriented Programming (OOP) project designed to simulate basic library operations.
The system allows librarians and users to manage books, search the catalog, borrow and return books, and maintain user records.
The main goal of this project is to demonstrate the use of OOP principles such as:
* Encapsulation
* Abstraction
* Modularity
* Reusability

2.Class Structure
Book Class
Purpose: Represents a single book in the library.
Attributes
* bookID
* title
* author
* availability status
Functions
* displayBook()
* isAvailable()
* borrowBook()
* returnBook()
User Class
Purpose: Represents a library member.
Attributes
* userID
* name
* borrowedBooks (array/vector)
Functions
* borrowBook()
* returnBook()
* displayUser()
 Library Class
Purpose: Manages books and users.
Attributes
* collection of books
* list of users
Functions
* addBook()
* removeBook()
* searchBookByTitle()
* searchBookByAuthor()
* registerUser()
* borrowBook()
* returnBook()
3. Implemented Functionalities
The system supports:
✔ Adding new books
✔ Removing books
✔ Searching books by title or author
✔ Registering users
✔ Borrowing books
✔ Returning books
✔ Displaying book and user information
4.Test Cases (Validation Strategy)
A robust test suite was implemented to verify system reliability.
✅ Positive Test Cases
* Add Book
* Borrow Book
* Return borrowed book
* Remove Book
* Search book by author
❌ Negative Test Cases
* Add Book that alredy exists
* Borrow Book that don't exist
* Return non-borrowed book
* Remove Book
* Search book by author
These tests ensure the system handles both valid and invalid scenarios correctly.
5. Design Decisions
* Used classes to separate responsibilities and improve readability.
* Functions were designed to be reusable to reduce repeated code.
* Data members were kept private to protect object integrity.
* Simple console input/output was used for interaction to keep the focus on OOP concepts.
6. How to Compile and Run
Using Dev-C++ 
* Open terminal or IDE.
* Compile:
- Execute compile and run
7. Project Structure
LibrarySystem::main.cpp , Book.h , User.h,  Library.h , tests.cpp & README.md 
8. GitHub Repository

https://github.com/isa-kernel/LibrarySystem.git