#include "Library.h"
#include <iostream>
#include <algorithm>
using namespace std;

Library::Library(string name) : libraryName(name) {}

// Book management
void Library::addBook(const Book& book) {
    books.push_back(book);
    cout << "Book added successfully!" << endl;
}

bool Library::removeBook(string ISBN) {
    auto it = remove_if(books.begin(), books.end(),
        [&](const Book& book) { return book.getISBN() == ISBN; });
    
    if (it != books.end()) {
        books.erase(it, books.end());
        cout << "Book removed successfully!" << endl;
        return true;
    }
    cout << "Book not found!" << endl;
    return false;
}

void Library::displayAllBooks() const {
    cout << "\n=== ALL BOOKS IN " << libraryName << " ===" << endl;
    for (const auto& book : books) {
        book.displayInfo();
    }
}

void Library::displayAvailableBooks() const {
    cout << "\n=== AVAILABLE BOOKS ===" << endl;
    for (const auto& book : books) {
        if (book.getAvailability()) {
            book.displayInfo();
        }
    }
}
/ Search functions
Book* Library::searchByTitle(string title) {
    for (auto& book : books) {
        if (book.getTitle() == title) {
            return &book;
        }
    }
    return nullptr;
}

Book* Library::searchByAuthor(string author) {
    for (auto& book : books) {
        if (book.getAuthor() == author) {
            return &book;
        }
    }
    return nullptr;
}

Book* Library::searchByISBN(string ISBN) {
    for (auto& book : books) {
        if (book.getISBN() == ISBN) {
            return &book;
        }
    }
    return nullptr;
}

vector<Book> Library::searchByGenre(string genre) {
    vector<Book> result;
    for (const auto& book : books) {
        if (book.getGenre() == genre) {
            result.push_back(book);
        }
    }
    return result;
}

// User management
void Library::addUser(const User& user) {
    users.push_back(user);
    cout << "User added successfully!" << endl;
}

User* Library::findUser(string userID) {
    for (auto& user : users) {
        if (user.getUserID() == userID) {
            return &user;
        }
    }
    return nullptr;
}

void Library::displayAllUsers() const {
    cout << "\n=== REGISTERED USERS ===" << endl;
    for (const auto& user : users) {
        user.displayUserInfo();
    }
}

// Borrowing system
bool Library::borrowBook(string userID, string ISBN) {
    User* user = findUser(userID);
    Book* book = searchByISBN(ISBN);
    
    if (!user) {
        cout << "User not found!" << endl;
        return false;
    }
    if (!book) {
        cout << "Book not found!" << endl;
        return false;
    }
    if (!book->getAvailability()) {
        cout << "Book is already borrowed!" << endl;
        return false;
    }
    if (!user->canBorrowMore()) {
        cout << "User has reached borrowing limit!" << endl;
        return false;
    }
    
    book->markAsBorrowed();
    user->borrowBook(ISBN);
     cout << "Book borrowed successfully!" << endl;
    return true;
}

bool Library::returnBook(string userID, string ISBN) {
    User* user = findUser(userID);
    Book* book = searchByISBN(ISBN);
    
    if (!user || !book) {
        cout << "User or book not found!" << endl;
        return false;
    }
    if (!user->hasBorrowedBook(ISBN)) {
        cout << "This user hasn't borrowed this book!" << endl;
        return false;
    }
    
    book->markAsReturned();
    user->returnBook(ISBN);
    cout << "Book returned successfully!" << endl;
    return true;
}

// Utility functions
int Library::getTotalBooks() const { return books.size(); }
int Library::getTotalUsers() const { return users.size(); }