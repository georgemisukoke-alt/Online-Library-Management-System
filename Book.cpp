#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    std::string ISBN;
    std::string title;
    std::string author;
    std::string genre;
    int publicationYear;
    bool isAvailable;

public:
    // Constructor
    Book(std::string isbn, std::string bookTitle, std::string bookAuthor,
         std::string bookGenre, int year);

    // Getters
    std::string getISBN() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getGenre() const;
    int getPublicationYear() const;
    bool getAvailability() const;

    // Setters
    void setAvailability(bool available);

    // Member functions
    void displayInfo() const;
    void markAsBorrowed();
    void markAsReturned();
};

#endif
