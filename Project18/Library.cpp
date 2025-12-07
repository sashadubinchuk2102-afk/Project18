#include "Library.h"
#include <algorithm>
#include <iostream>

using namespace std;

void Library::addBook(const Book& b) {
    lib.push_back(b);
}

void Library::printAll() const {
    cout << "\n--- All Books ---\n";
    for (const auto& b : lib)
        cout << b << endl;
}

Book* Library::findBook(const string& author, const string& name) {
    auto it = find_if(lib.begin(), lib.end(),
        [&](const Book& b) {
            return b.author == author && b.name == name;
        });

    return (it != lib.end()) ? &(*it) : nullptr;
}

void Library::findByAuthor(const string& author) const {
    cout << "\nBooks by author: " << author << "\n";

    for (const auto& b : lib)
        if (b.author == author)
            cout << b << endl;
}

bool Library::giveBook(const string& author, const string& name) {
    Book* b = findBook(author, name);
    if (b && b->available) {
        b->available = false;
        return true;
    }
    return false;
}

bool Library::returnBook(const string& author, const string& name) {
    Book* b = findBook(author, name);
    if (b && !b->available) {
        b->available = true;
        return true;
    }
    return false;
}

void Library::sortBooks() {
    lib.sort([](const Book& a, const Book& b) {
        if (a.author != b.author)
            return a.author < b.author;
        return a.name < b.name;
        });
}

void Library::removeBook(const string& author, const string& name, int year) {
    lib.remove_if([&](const Book& b) {
        return b.author == author && b.name == name && b.year == year;
        });
}

void Library::removeByIndex(size_t index) {
    if (index >= lib.size()) return;

    auto it = lib.begin();
    advance(it, index);
    lib.erase(it);
}

void Library::editByIndex(size_t index, const Book& newBook) {
    if (index >= lib.size()) return;

    auto it = lib.begin();
    advance(it, index);
    *it = newBook;
}

bool Library::editBook(const string& author, const string& name, const Book& newBook) {
    Book* b = findBook(author, name);
    if (b) {
        *b = newBook;
        return true;
    }
    return false;
}

