#include "../include/Library.h"

#include <iostream>

using namespace std;

int main()
{
    Library library;

    // =========================================
    // Load old data when program starts
    // =========================================

    library.loadBooks();
    library.loadMembers();


    int choice;


    while (true)
    {
        cout << endl;

        cout << "==================================" << endl;
        cout << "      LIBRARY MANAGEMENT SYSTEM" << endl;
        cout << "==================================" << endl;

        cout << "1. Add Book" << endl;
        cout << "2. Add Member" << endl;
        cout << "3. View Books" << endl;
        cout << "4. View Members" << endl;
        cout << "5. Issue Book" << endl;
        cout << "6. Return Book" << endl;
        cout << "7. Search Book" << endl;
        cout << "8. Exit" << endl;

        cout << "==================================" << endl;

        cout << "Enter your choice: ";
        cin >> choice;


        // ==================================
        // 1. ADD BOOK
        // ==================================

        if (choice == 1)
        {
            library.addBook();
        }


        // ==================================
        // 2. ADD MEMBER
        // ==================================

        else if (choice == 2)
        {
            library.addMember();
        }


        // ==================================
        // 3. VIEW BOOKS
        // ==================================

        else if (choice == 3)
        {
            library.viewBooks();
        }


        // ==================================
        // 4. VIEW MEMBERS
        // ==================================

        else if (choice == 4)
        {
            library.viewMembers();
        }


        // ==================================
        // 5. ISSUE BOOK
        // ==================================

        else if (choice == 5)
        {
            library.issueBook();
        }


        // ==================================
        // 6. RETURN BOOK
        // ==================================

        else if (choice == 6)
        {
            library.returnBook();
        }


        // ==================================
        // 7. SEARCH BOOK
        // ==================================

        else if (choice == 7)
        {
            library.searchBook();
        }


        // ==================================
        // 8. EXIT
        // ==================================

        else if (choice == 8)
        {
            cout << endl;

            cout << "Thank you for using Library Management System."
                 << endl;

            break;
        }


        // ==================================
        // INVALID CHOICE
        // ==================================

        else
        {
            cout << endl;
            cout << "Invalid choice!" << endl;
        }
    }


    return 0;
}