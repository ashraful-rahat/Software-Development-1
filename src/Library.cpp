#include "../include/Library.h"

#include <iostream>
#include <fstream>

using namespace std;


// ==================================================
// ADD BOOK
// ==================================================

void Library::addBook()
{
    Book book;

    cout << endl;
    cout << "===== ADD BOOK =====" << endl;

    cout << "Enter Book ID: ";
    cin >> book.id;

    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, book.title);

    cout << "Enter Book Author: ";
    getline(cin, book.author);

    cout << "Enter Book Genre: ";
    getline(cin, book.genre);

    cout << "Enter Total Copies: ";
    cin >> book.totalCopies;

    book.availableCopies = book.totalCopies;

    books.push_back(book);

    saveBooks();

    cout << endl;
    cout << "Book added successfully!" << endl;
}


// ==================================================
// VIEW BOOKS
// ==================================================

void Library::viewBooks()
{
    cout << endl;
    cout << "===== ALL BOOKS =====" << endl;

    if (books.empty())
    {
        cout << "No books available." << endl;
    }
    else
    {
        for (int i = 0; i < books.size(); i++)
        {
            cout << endl;

            books[i].display();

            cout << "------------------------" << endl;
        }
    }
}


// ==================================================
// ADD MEMBER
// ==================================================

void Library::addMember()
{
    Member member;

    cout << endl;
    cout << "===== ADD MEMBER =====" << endl;

    cout << "Enter Member ID: ";
    cin >> member.id;

    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, member.name);

    cout << "Enter Member Contact: ";
    getline(cin, member.contact);

    members.push_back(member);

    saveMembers();

    cout << endl;
    cout << "Member added successfully!" << endl;
}


// ==================================================
// VIEW MEMBERS
// ==================================================

void Library::viewMembers()
{
    cout << endl;
    cout << "===== ALL MEMBERS =====" << endl;

    if (members.empty())
    {
        cout << "No members available." << endl;
    }
    else
    {
        for (int i = 0; i < members.size(); i++)
        {
            cout << endl;

            members[i].display();

            cout << "------------------------" << endl;
        }
    }
}


// ==================================================
// ISSUE BOOK
// ==================================================

void Library::issueBook()
{
    int bookId;
    int memberId;

    cout << endl;
    cout << "===== ISSUE BOOK =====" << endl;

    cout << "Enter Book ID: ";
    cin >> bookId;

    cout << "Enter Member ID: ";
    cin >> memberId;

    int bookPosition = -1;
    int memberPosition = -1;


    // Find Book

    for (int i = 0; i < books.size(); i++)
    {
        if (books[i].id == bookId)
        {
            bookPosition = i;
            break;
        }
    }


    // Find Member

    for (int i = 0; i < members.size(); i++)
    {
        if (members[i].id == memberId)
        {
            memberPosition = i;
            break;
        }
    }


    // Check Book

    if (bookPosition == -1)
    {
        cout << "Book not found." << endl;
    }

    // Check Member

    else if (memberPosition == -1)
    {
        cout << "Member not found." << endl;
    }

    // Check Copies

    else if (books[bookPosition].availableCopies == 0)
    {
        cout << "No copies available." << endl;
    }

    // Issue Book

    else
    {
        books[bookPosition].availableCopies--;

        saveBooks();

        cout << endl;
        cout << "Book issued successfully!" << endl;

        cout << "Book: "
             << books[bookPosition].title << endl;

        cout << "Member: "
             << members[memberPosition].name << endl;

        cout << "Available Copies: "
             << books[bookPosition].availableCopies << endl;
    }
}


// ==================================================
// RETURN BOOK
// ==================================================

void Library::returnBook()
{
    int bookId;

    cout << endl;
    cout << "===== RETURN BOOK =====" << endl;

    cout << "Enter Book ID: ";
    cin >> bookId;

    bool found = false;


    for (int i = 0; i < books.size(); i++)
    {
        if (books[i].id == bookId)
        {
            found = true;

            if (books[i].availableCopies < books[i].totalCopies)
            {
                books[i].availableCopies++;

                saveBooks();

                cout << endl;
                cout << "Book returned successfully!" << endl;

                cout << "Book: "
                     << books[i].title << endl;

                cout << "Available Copies: "
                     << books[i].availableCopies << endl;
            }
            else
            {
                cout << endl;
                cout << "All copies are already available." << endl;
            }

            break;
        }
    }


    if (!found)
    {
        cout << "Book not found." << endl;
    }
}


// ==================================================
// SEARCH BOOK
// ==================================================

void Library::searchBook()
{
    string keyword;

    cout << endl;
    cout << "===== SEARCH BOOK =====" << endl;

    cin.ignore();

    cout << "Enter Book Title or Author: ";
    getline(cin, keyword);

    bool found = false;


    for (int i = 0; i < books.size(); i++)
    {
        if (books[i].title.find(keyword) != string::npos ||
            books[i].author.find(keyword) != string::npos)
        {
            cout << endl;

            books[i].display();

            cout << "------------------------" << endl;

            found = true;
        }
    }


    if (!found)
    {
        cout << "No matching book found." << endl;
    }
}


// ==================================================
// SAVE BOOKS
// ==================================================

void Library::saveBooks()
{
    ofstream file("data/books.dat");

    for (int i = 0; i < books.size(); i++)
    {
        file << books[i].id << endl;
        file << books[i].title << endl;
        file << books[i].author << endl;
        file << books[i].genre << endl;
        file << books[i].totalCopies << endl;
        file << books[i].availableCopies << endl;
    }

    file.close();
}


// ==================================================
// LOAD BOOKS
// ==================================================

void Library::loadBooks()
{
    ifstream file("data/books.dat");

    if (!file)
    {
        return;
    }

    Book book;


    while (file >> book.id)
    {
        file.ignore();

        getline(file, book.title);
        getline(file, book.author);
        getline(file, book.genre);

        file >> book.totalCopies;
        file >> book.availableCopies;

        books.push_back(book);
    }

    file.close();
}


// ==================================================
// SAVE MEMBERS
// ==================================================

void Library::saveMembers()
{
    ofstream file("data/members.dat");

    for (int i = 0; i < members.size(); i++)
    {
        file << members[i].id << endl;
        file << members[i].name << endl;
        file << members[i].contact << endl;
    }

    file.close();
}


// ==================================================
// LOAD MEMBERS
// ==================================================

void Library::loadMembers()
{
    ifstream file("data/members.dat");

    if (!file)
    {
        return;
    }

    Member member;


    while (file >> member.id)
    {
        file.ignore();

        getline(file, member.name);
        getline(file, member.contact);

        members.push_back(member);
    }

    file.close();
}