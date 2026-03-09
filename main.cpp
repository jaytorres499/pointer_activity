//Author: Jeziel Torres
//Date: 3/9/2026
//Project: Pointers Lab Activity
#include <iostream>
#include "classes.h"
using namespace std;

int main() {
    Inventory store;
    int choice = 0;
    do {
        cout << "-Book Inventory-" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Remove Book" << endl;
        cout << "3. Display Inventory" << endl;
        cout << "4. Exit" << endl;
        cin >> choice;
        if (choice < 1 || choice > 4) {
            cout << "Invalid Input" << endl;
        }
        else {
            switch (choice) {
                case 1: {
                    string title;
                    string author;
                    double price;
                    cin.ignore();
                    cout << "Enter title:";
                    getline(cin, title);
                    cout << "Enter author:";
                    getline(cin, author);
                    cout << "Enter price:";
                    cin >> price;
                    book* bookPtr = new book(title, author, price);
                    store.addBook(bookPtr);
                    cout << "Book Added" << endl << endl;
                    break;
                }
                case 2: {
                    int index;
                    store.displayAll();
                    cout << "Enter index to remove: ";
                    cin >> index;
                    store.removeBook(index - 1);
                    cout << "Book Removed" << endl << endl;
                    break;
                }
                case 3: {
                    store.displayAll();
                    break;
                }
            }
        }
    } while (choice != 4);
    return 0;
}