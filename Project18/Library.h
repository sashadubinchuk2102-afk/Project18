#pragma once
#include <list>
#include <string>
#include "Book.h"

class Library {
private:
    std::list<Book> lib;

public:
    void addBook(const Book& b);
    void printAll() const;

    Book* findBook(const std::string& author, const std::string& name);
    void findByAuthor(const std::string& author) const;

    bool giveBook(const std::string& author, const std::string& name);
    bool returnBook(const std::string& author, const std::string& name);

    void sortBooks();

    void removeBook(const std::string& author, const std::string& name, int year);
    void removeByIndex(size_t index);

    void editByIndex(size_t index, const Book& newBook);
    bool editBook(const std::string& author, const std::string& name, const Book& newBook);
};


