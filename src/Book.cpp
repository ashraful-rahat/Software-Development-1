#include "../include/Book.h"

#include <iostream>

using namespace std;

void Book::display()
{
    cout << "Book ID: " << id << endl;
    cout << "Book Title: " << title << endl;
    cout << "Book Author: " << author << endl;
    cout << "Book Genre: " << genre << endl;
    cout << "Total Copies: " << totalCopies << endl;
    cout << "Available Copies: " << availableCopies << endl;
}