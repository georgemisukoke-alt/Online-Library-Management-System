#include "Book.h"
#include <iostream>

// Constructor
Book::Book(std::string isbn, std::string bookTitle, std::string bookAuthor,
           std::string bookGenre, int year)
    : ISBN(isbn), title(bookTitle), author(bookAuthor), genre(bookGenre),
      publicationYear(year), isAvailable(true) {}

// Getters
std::string Book::getISBN() const { return ISBN; }
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
std::string Book::getGenre() const { return genre; }
int Book::getPublicationYear() const { return publicationYear; }
bool Book::getAvailability() const { return isAvailable; }

// Setters
void Book::setAvailability(bool available) { isAvailable = available; }

// Member functions
void Book::displayInfo() const {
    std::cout << "ISBN: " << ISBN
              << "\nTitle: " << title
              << "\nAuthor: " << author
              << "\nGenre: " << genre
              << "\nYear: " << publicationYear
              << "\nAvailable: " << (isAvailable ? "Yes" : "No")
              << "\n-----------------------------\n";
}

void Book::markAsBorrowed() { isAvailable = false; }
void Book::markAsReturned() { isAvailable = true; }
