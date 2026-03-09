//Author: Jeziel Torres
//Date: 3/9/2026
//Project: Pointers Lab Activity
#ifndef POINTER_ACTIVITY_CLASSES_H
#define POINTER_ACTIVITY_CLASSES_H
#include <string>
#include <vector>
using namespace std;

#endif //POINTER_ACTIVITY_CLASSES_H


class book {
public:
    book(string title, string author, double price) : title(title), author(author), price(price){}
    void displayInfo() const;

    private:
    string title;
    string author;
    double price;
};
//book methods
inline void book::displayInfo() const {
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Price: " << price << endl << endl;
}

class Inventory {
    public:
    Inventory(){}
    void addBook(book* bookPtr);
    void displayAll() const;
    void removeBook(int index);
    ~Inventory() {
        for (int i = 0; i < books.size(); i++) {
            delete books[i];
        }
    };
    private:
    vector<book*> books;
};
//Inventory methods
inline void Inventory::addBook(book* bookPtr) {
    books.push_back(bookPtr);
}
inline void Inventory::displayAll() const {
    for (int i = 0; i < books.size(); i++) {
        cout << i + 1 << ": ";
        books[i]->displayInfo();
    }
    cout << endl;
}
inline void Inventory::removeBook(int index) {
    delete books[index];
    books.erase(books.begin() + index);
}
