#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>

#include "Book.h"
#include "Member.h"

using namespace std;

class Library
{
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook();
    void addMember();

    void viewBooks();
    void viewMembers();

    void issueBook();
    void returnBook();
    void searchBook();

    void saveBooks();
    void loadBooks();

    void saveMembers();
    void loadMembers();
};

#endif