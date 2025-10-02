#include "User.h"
#include <iostream>
#include <algorithm>

// Constructor
User::User(string id, string userName, string userEmail)
    : userID(id), name(userName), email(userEmail) {}

// Getters
string User::getUserID() const { return userID; }
string User::getName() const { return name; }
string User::getEmail() const { return email; }
vector<string> User::getBorrowedBooks() const { return borrowedBooks; }
int User::getBorrowedCount() const { return borrowedBooks.size(); }

// Check if user can borrow more books
bool User::canBorrowMore() const {
    return borrowedBooks.size() < MAX_BORROW_LIMIT;
}

// Borrow a book
bool User::borrowBook(string ISBN) {
    if (canBorrowMore() && !hasBorrowedBook(ISBN)) {
        borrowedBooks.push_back(ISBN);
        return true;
    }
    return false;
}

// Return a book
bool User::returnBook(string ISBN) {
    auto it = find(borrowedBooks.begin(), borrowedBooks.end(), ISBN);
    if (it != borrowedBooks.end()) {
        borrowedBooks.erase(it);
        return true;
    }
    return false;
}
// Check if user has borrowed a specific book
bool User::hasBorrowedBook(string ISBN) const {
    return find(borrowedBooks.begin(), borrowedBooks.end(), ISBN) != borrowedBooks.end();
}

// Display user information
void User::displayUserInfo() const {
    cout << "User ID: " << userID << endl;
    cout << "Name: " << name << endl;
    cout << "Email: " << email << endl;
    cout << "Books Borrowed: " << borrowedBooks.size() << "/" << MAX_BORROW_LIMIT << endl;
    if (!borrowedBooks.empty()) {
        cout << "Borrowed Book ISBNs: ";
        for (const auto& isbn : borrowedBooks) {
            cout << isbn << " ";
        }
        cout << endl;
    }
    cout << "------------------------" << endl;
}