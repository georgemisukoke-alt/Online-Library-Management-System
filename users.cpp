#include "User.h"
#include <iostream>

// Constructor
User::User(std::string name, std::string id)
    : name(name), userID(id) {}

std::string User::getName() const { return name; }
std::string User::getUserID() const { return userID; }

// Borrow a book
void User::borrowBook(Book& book) {
    if (book.getAvailability()) {
        borrowedISBNs.push_back(book.getISBN());
        book.markAsBorrowed();
        std::cout << name << " borrowed: " << book.getTitle() << "\n";
    } else {
        std::cout << "Book is not available.\n";
    }
}

// Return a book
void User::returnBook(Book& book) {
    for (auto it = borrowedISBNs.begin(); it != borrowedISBNs.end(); ++it) {
        if (*it == book.getISBN()) {
            borrowedISBNs.erase(it);
            book.markAsReturned();
            std::cout << name << " returned: " << book.getTitle() << "\n";
            return;
        }
    }
    std::cout << "Book was not borrowed by this user.\n";
}

// Display borrowed books
void User::displayBorrowedBooks() const {
    if (borrowedISBNs.empty()) {
        std::cout << name << " has not borrowed any books.\n";
    } else {
        std::cout << name << " has borrowed:\n";
        for (const auto& isbn : borrowedISBNs) {
            std::cout << "- " << isbn << "\n";
        }
    }
}
