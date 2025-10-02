#include "Library.h"
#include "User.h"
#include <iostream>

int main() {
    Library library;

    // Add books
    library.addBook(Book("111", "C++ Primer", "Lippman", "Programming", 2012));
    library.addBook(Book("222", "Clean Code", "Martin", "Programming", 2008));
    library.addBook(Book("333", "The Hobbit", "Tolkien", "Fantasy", 1937));

    std::cout << "All books in library:\n";
    library.displayAllBooks();

    // Create a user
    User user1("Alice", "U001");

    // Borrow a book
    Book* book = library.searchByISBN("222");
    if (book) user1.borrowBook(*book);

    // Try borrowing again (should fail)
    if (book) user1.borrowBook(*book);

    // Show borrowed books
    user1.displayBorrowedBooks();

    // Return a book
    if (book) user1.returnBook(*book);

    // Show borrowed books again
    user1.displayBorrowedBooks();

    return 0;
}
