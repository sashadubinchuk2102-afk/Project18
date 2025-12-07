#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Book {
    string author;
    string name;
    int year{};
    bool available{ true };

    friend ostream& operator<<(ostream& os, const Book& b)
    {
        os << "Author: " << b.author
            << ", Title: " << b.name
            << ", Year: " << b.year
            << ", Status: " << (b.available ? "available" : "issued");
        return os;
    }
};

