#include <iostream>
#include "Library.h"

using namespace std;

int main() {
    Library L;

    L.addBook({ "Franko", "Zahar Berkut", 1883, true });
    L.addBook({ "Kotsyubynskyi", "Shadows of Forgotten Ancestors", 1911, true });
    L.addBook({ "Franko", "Moses", 1905, true });

    L.printAll();

    cout << "\n--- Sorting books ---\n";
    L.sortBooks();
    L.printAll();

    cout << "\n--- Giving book ---\n";
    L.giveBook("Franko", "Moses");
    L.printAll();

    cout << "\n--- Returning book ---\n";
    L.returnBook("Franko", "Moses");
    L.printAll();

    cout << "\n--- Removing book by index 1 ---\n";
    L.removeByIndex(1);
    L.printAll();

    return 0;
}

