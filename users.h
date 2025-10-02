#ifndef USER_H
#define USER_H

#include "Book.h"
#include <vector>
#include <string>

class User {
private:
    std::string name;
    std::string userID;
    std::vector<std::string> borrowedISBNs; // store borrowed books by ISBN

public:
    User(std::string name, std::string id);

    std::string getName() const;
    std::string getUserID() const;

    void borrowBook(Book& book);
    void returnBook(Book& book);
    void displayBorrowedBooks() const;
};

#endif
