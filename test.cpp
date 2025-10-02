#include <iostream>
#include <cassert>
#include "Library.h"
using namespace std;

void testBookClass() {
    cout << "Testing Book class..." << endl;
    
    Book book("TEST001", "Test Book", "Test Author", "Test Genre", 2023);
    
    // Test getters
    assert(book.getISBN() == "TEST001");
    assert(book.getTitle() == "Test Book");
    assert(book.getAuthor() == "Test Author");
    assert(book.getGenre() == "Test Genre");
    assert(book.getPublicationYear() == 2023);
    assert(book.getAvailability() == true);
    
    // Test borrowing and returning
    book.markAsBorrowed();
    assert(book.getAvailability() == false);
    
    book.markAsReturned();
    assert(book.getAvailability() == true);
    
    cout << "Book class tests passed!" << endl;
}

void testUserClass() {
    cout << "Testing User class..." << endl;
    
    User user("U999", "Test User", "test@email.com");
    
    // Test initial state
    assert(user.getBorrowedCount() == 0);
    assert(user.canBorrowMore() == true);
    
    // Test borrowing
    user.borrowBook("ISBN001");
    assert(user.getBorrowedCount() == 1);
    assert(user.hasBorrowedBook("ISBN001") == true);
  // Test returning
    user.returnBook("ISBN001");
    assert(user.getBorrowedCount() == 0);
    assert(user.hasBorrowedBook("ISBN001") == false);
    
    cout << "User class tests passed!" << endl;
}

void testLibraryClass() {
    cout << "Testing Library class..." << endl;
    
    Library library;
    
    // Test adding books
    library.addBook(Book("L001", "Library Test Book", "Test Author", "Test", 2023));
    assert(library.getTotalBooks() == 1);
    
    // Test adding users
    library.addUser(User("U999", "Test User", "test@email.com"));
    assert(library.getTotalUsers() == 1);
    
    // Test search functionality
    Book* foundBook = library.searchByISBN("L001");
    assert(foundBook != nullptr);
    assert(foundBook->getTitle() == "Library Test Book");
    
    cout << "Library class tests passed!" << endl;
}

void testBorrowingSystem() {
    cout << "Testing borrowing system..." << endl;
    
    Library library;
    library.addBook(Book("B001", "Borrow Test", "Author", "Genre", 2023));
    library.addUser(User("U001", "Test Borrower", "borrower@test.com"));
    
    // Test successful borrow
    bool borrowResult = library.borrowBook("U001", "B001");
    assert(borrowResult == true);
 // Test borrowing same book twice
    bool secondBorrow = library.borrowBook("U001", "B001");
    assert(secondBorrow == false);
    
    // Test returning
    bool returnResult = library.returnBook("U001", "B001");
    assert(returnResult == true);
    
    cout << "Borrowing system tests passed!" << endl;
}

int main() {
    cout << "=== STARTING LIBRARY MANAGEMENT SYSTEM TESTS ===" << endl;
    
    testBookClass();
    testUserClass();
    testLibraryClass();
    testBorrowingSystem();
    
    cout << "\n=== ALL TESTS PASSED! ===" << endl;
    cout << "Your Library Management System is working correctly!" << endl;
    
    return 0;
}