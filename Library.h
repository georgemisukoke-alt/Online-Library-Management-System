#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "User.h"
#include <vector>

class Library {
private:
    vector<Book> books;
    vector<User> users;
    string libraryName;

public:
    Library(string name = "Central Library");
    
    // Book management
    void addBook(const Book& book);
    bool removeBook(string ISBN);
    void displayAllBooks() const;
    void displayAvailableBooks() const;
    
    // Book search functions
    Book* searchByTitle(string title);
    Book* searchByAuthor(string author);
    Book* searchByISBN(string ISBN);
    vector<Book> searchByGenre(string genre);
    
    // User management
    void addUser(const User& user);
    User* findUser(string userID);
    void displayAllUsers() const;
    
    // Borrowing system
    bool borrowBook(string userID, string ISBN);
    bool returnBook(string userID, string ISBN);
    
    // Utility functions
    int getTotalBooks() const;
    int getTotalUsers() const;
};

#endif