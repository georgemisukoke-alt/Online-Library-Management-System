#include "Library.h"
#include <iostream>

// Add a book
void Library::addBook(const Book& book) {
    books.push_back(book);
}

// Remove a book by ISBN
void Library::removeBook(const std::string& isbn) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if (it->getISBN() == isbn) {
            books.erase(it);
            std::cout << "Book removed successfully.\n";
            return;
        }
    }
    std::cout << "Book not found.\n";
}

// Search by ISBN
Book* Library::searchByISBN(const std::string& isbn) {
    for (auto& book : books) {
        if (book.getISBN() == isbn) {
            return &book;
        }
    }
    return nullptr;
}

// Search by Title
std::vector<Book> Library::searchByTitle(const std::string& title) const {
    std::vector<Book> results;
    for (const auto& book : books) {
        if (book.getTitle() == title) {
            results.push_back(book);
        }
    }
    return results;
}

// Search by Author
std::vector<Book> Library::searchByAuthor(const std::string& author) const {
    std::vector<Book> results;
    for (const auto& book : books) {
        if (book.getAuthor() == author) {
            results.push_back(book);
        }
    }
    return results;
}

// Search by Genre
std::vector<Book> Library::searchByGenre(const std::string& genre) const {
    std::vector<Book> results;
    for (const auto& book : books) {
        if (book.getGenre() == genre) {
            results.push_back(book);
        }
    }
    return results;
}

// Display all books
void Library::displayAllBooks() const {
    if (books.empty()) {
        std::cout << "Library is empty.\n";
        return;
    }
    for (const auto& book : books) {
        book.displayInfo();
    }
}
