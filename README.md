# 📚 Library Management System

A simple **C++ Library Management System** built using Object-Oriented Programming (OOP), separate `.h` and `.cpp` files, and file handling for data persistence.

---

## 📁 Project Structure

```text
library_management/
│
├── include/
│   ├── Book.h
│   ├── Member.h
│   └── Library.h
│
├── src/
│   ├── main.cpp
│   ├── Book.cpp
│   ├── Member.cpp
│   └── Library.cpp
│
├── books.dat
├── members.dat
├── library.exe
└── README.md
```

### File Description

| File/Folder   | Purpose                      |
| ------------- | ---------------------------- |
| `include/`    | Header files                 |
| `src/`        | C++ source files             |
| `Book.h`      | Book class declaration       |
| `Book.cpp`    | Book class implementation    |
| `Member.h`    | Member class declaration     |
| `Member.cpp`  | Member class implementation  |
| `Library.h`   | Library class declaration    |
| `Library.cpp` | Library class implementation |
| `main.cpp`    | Main program and menu        |
| `books.dat`   | Saved book data              |
| `members.dat` | Saved member data            |
| `library.exe` | Compiled executable          |
| `README.md`   | Project instructions         |

---

# 🚀 How to Open the Project

## Step 1: Open the Project Folder

Open **VS Code**.

Then:

```text
File → Open Folder
```

Select the project folder:

```text
library_management
```

After opening, you should see:

```text
include
src
books.dat
members.dat
README.md
```

---

# 💻 How to Run the Project

You do **not** need `Makefile` or the `make` command.

The project can be compiled directly using `g++`.

## Step 1: Open Terminal

In VS Code:

```text
Terminal → New Terminal
```

Make sure the terminal is inside the project folder.

It should look similar to:

```powershell
PS C:\Users\usa\Desktop\library_management>
```

---

## Step 2: Compile the Project

Run:

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

If there are no errors, `library.exe` will be created.

---

## Step 3: Run the Program

Run:

```powershell
.\library.exe
```

The Library Management System menu will appear.

---

# ⚡ One-Command Run

You can also compile and run the program using one command:

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe; if ($LASTEXITCODE -eq 0) { .\library.exe }
```

This command does:

```text
Compile
   ↓
Create library.exe
   ↓
If compilation is successful
   ↓
Run library.exe
```

---

# 📚 Adding Book Data

Run the program:

```powershell
.\library.exe
```

The menu will appear.

Choose the option for adding/creating a book.

For example, if the program asks:

```text
Enter Book ID:
```

Enter:

```text
101
```

Then provide the requested information such as:

```text
Title: C++ Programming
Author: Bjarne Stroustrup
```

Follow the prompts shown by your program.

After adding the book, it should be stored in:

```text
books.dat
```

---

# 👤 Adding Member Data

From the main menu, choose the option for adding/registering a member.

For example:

```text
Enter Member ID:
```

Enter:

```text
1
```

Then enter the requested member information.

Example:

```text
Name: Rahat
```

The member information should be saved in:

```text
members.dat
```

---

# 🔎 Searching for a Book

From the main menu, select the **Search Book** option.

Enter the information requested by the program.

For example, if it asks for Book ID:

```text
Enter Book ID: 101
```

The program will search the stored book records and display the matching book if it exists.

---

# 🔎 Searching for a Member

Select the **Search Member** option from the main menu.

For example:

```text
Enter Member ID: 1
```

The system will search the stored member records.

---

# 📖 Borrowing a Book

To borrow a book:

1. Make sure the book already exists.
2. Make sure the member already exists.
3. Select the **Borrow Book** option.
4. Enter the required Book ID.
5. Enter the required Member ID.
6. Follow the instructions displayed by the program.

The library system will update the book/member information according to the implemented borrowing logic.

---

# ↩️ Returning a Book

To return a book:

1. Select the **Return Book** option.
2. Enter the required Book ID/member information.
3. Follow the program instructions.

The book's availability/status will be updated.

---

# 💾 How Data Is Saved

The project uses binary data files:

```text
books.dat
members.dat
```

These files are used to keep data between program runs.

For example:

```text
Run program
     ↓
Add Book
     ↓
Book saved
     ↓
Exit program
     ↓
Run program again
     ↓
Previously saved book can be loaded
```

So, **you normally do not need to manually edit the `.dat` files.**

---

# ✅ How to Check Whether Data Was Saved

The easiest way is to:

### 1. Add some data

For example:

```text
Book ID: 101
Title: C++ Programming
```

### 2. Exit the program

Close the program normally using its Exit option.

### 3. Run the program again

```powershell
.\library.exe
```

### 4. Search for the same data

Search:

```text
Book ID: 101
```

If the book appears, your data was successfully saved and loaded.

---

# 🧪 Recommended Test Data

You can use the following data to test the system.

## Books

### Book 1

```text
Book ID: 101
Title: C++ Programming
Author: Bjarne Stroustrup
```

### Book 2

```text
Book ID: 102
Title: Data Structures
Author: Mark Allen Weiss
```

### Book 3

```text
Book ID: 103
Title: Object Oriented Programming
Author: Robert Lafore
```

---

## Members

### Member 1

```text
Member ID: 1
Name: Rahat
```

### Member 2

```text
Member ID: 2
Name: Karim
```

### Member 3

```text
Member ID: 3
Name: Hasan
```

Use the **exact fields requested by your program**. If your program asks for additional information, enter those fields as well.

---

# 🔍 Recommended Testing Sequence

For a complete demonstration, use this order:

```text
1. Start the program
        ↓
2. Add 3 books
        ↓
3. Add 3 members
        ↓
4. List/display books
        ↓
5. Search for a book
        ↓
6. Search for a member
        ↓
7. Borrow a book
        ↓
8. Check book status
        ↓
9. Return the book
        ↓
10. Check book status again
        ↓
11. Exit
        ↓
12. Run the program again
        ↓
13. Search the previously added data
```

This demonstrates that the major features are working.

---

# 🛠️ If You Change the Code

Whenever you modify any `.cpp` or `.h` file, compile the project again:

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

Then run:

```powershell
.\library.exe
```

You must **recompile after changing the source code**.

---

# ❌ Common Errors

## `'g++' is not recognized`

This means the C++ compiler is not available in your terminal/PATH.

Check:

```powershell
g++ --version
```

If it displays a GCC version, the compiler is available.

---

## `No such file or directory`

Make sure you are inside the project folder.

Check:

```powershell
dir
```

You should see:

```text
include
src
```

Then run the compile command again.

---

## `undefined reference`

Make sure you included **all `.cpp` files**:

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

Do not compile only:

```powershell
g++ src/main.cpp
```

because the other class implementations are in separate `.cpp` files.

---

# 🗑️ About `library.exe`

`library.exe` is the compiled version of the source code.

If you delete it, no problem.

Simply compile again:

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

Your source code will remain unchanged.

---

# ⚠️ Important: Do Not Delete Data Files

Be careful with:

```text
books.dat
members.dat
```

These files contain the saved library data.

If your program uses these files for persistence, deleting them may remove the stored records.

Before submitting the project, keep these files if your instructor expects sample data to be included.

---

# 🎓 How to Demonstrate the Project in Lab

When showing the project to your instructor:

### 1. Open the project in VS Code

```text
library_management
```

### 2. Show the structure

```text
include/
src/
books.dat
members.dat
README.md
```

### 3. Open the important source files

Show:

```text
Book.h
Book.cpp
Member.h
Member.cpp
Library.h
Library.cpp
main.cpp
```

### 4. Compile

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

### 5. Run

```powershell
.\library.exe
```

### 6. Demonstrate

Show:

```text
Add Book
Add Member
Search Book
Search Member
Borrow Book
Return Book
List Records
Exit
```

### 7. Demonstrate File Persistence

Add some data → Exit → Run again → Search the same data.

This proves that the data is being stored and loaded from the `.dat` files.

---

# 📌 Quick Commands

### Check compiler

```powershell
g++ --version
```

### Compile

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe
```

### Run

```powershell
.\library.exe
```

### Compile + Run

```powershell
g++ -Iinclude src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp -o library.exe; if ($LASTEXITCODE -eq 0) { .\library.exe }
```

---

# 👨‍💻 Project Summary

This project demonstrates:

* C++ Object-Oriented Programming
* Classes and Objects
* Header and Source File Separation
* File Handling
* Data Persistence
* Book Management
* Member Management
* Searching
* Borrowing and Returning Books
* Modular Project Structure

---

## ⭐ Final Checklist

Before submitting the project, make sure these are present:

```text
☑ include/
☑ src/
☑ Book.h
☑ Book.cpp
☑ Member.h
☑ Member.cpp
☑ Library.h
☑ Library.cpp
☑ main.cpp
☑ books.dat
☑ members.dat
☑ README.md
```

Then test:

```text
☑ Project opens in VS Code
☑ Project compiles successfully
☑ Program runs successfully
☑ Book can be added
☑ Member can be added
☑ Book can be searched
☑ Member can be searched
☑ Book can be borrowed
☑ Book can be returned
☑ Data remains after restarting the program
```

**Run → Test → Save → Submit.** 🚀
