#  Library Management System

A menu-driven console application written in C to manage books, issue them to users, take returns and calculate late fines. Data is kept in linked lists while the program runs and saved to files so it is available the next time.

##  Features
+----+--------------------+--------------------------------------------------------+
| No |       Option       |              What it does                              |
|----|--------------------|--------------------------------------------------------|
| 1  |  Add Book          | Adds one or more books (ID, title, author, quantity)   |
| 2  |  Update Book       | Changes title, author or quantity, found by ID or name |
| 3  |  Remove Book       | Deletes a book by ID or title                          |
| 4  |  Search Book       | Finds a book by ID or name                             |
| 5  |  View All Books    | Shows all books in a table                             |
| 6  |  Issue Book        | Issues a book with a 7-day due date                    |
| 7  |  Return Book       | Takes the book back and calculates the fine            |
| 8  |  List Issued Books | Shows books that are currently issued                  |
| 9  |  Save              | Saves books and issue records to files                 |
| 10 |  Exit              | Saves and closes the program                           |
+----+--------------------+--------------------------------------------------------+
---

## What I Implemented

- **Two singly linked lists**: one for books and one for issued books, with nodes created using `malloc` and released using `free`.
- **Structures**: `BOOK` and `IS` to group the details of a book and an issue record.
- **Double pointers**: used where a function has to change the head of a list.
- **Issue logic**: checks availability, gives a new Issue ID, reduces the quantity and adds the record at the end of the list.
- **Date handling**: `time()`, `localtime()`, `mktime()` and `strftime()` to set the issue date and the due date.
- **Return logic**: finds the record by Issue ID, calculates the fine, increases the quantity, deletes the record and saves both files.
- **File handling**: `fprintf()` to save, `fscanf()` and `fgets()` to load.
- **Modular programming**: features are split into separate `.c` files.

---

## Fine Rule

A book is due **7 days** after it is issued. A late return costs **Rs. 5 per day**.

---

## Project Structure

```text
LibraryManagementSystem/
├── LMS/
│   ├── main.c            # menu
│   ├── library.c         # structures and function declarations
│   ├── book_add.c
│   ├── update_book.c     # update and find functions
│   ├── remove_book.c
│   ├── search_book.c
│   ├── display_books.c
│   ├── issue_book.c      # issue, load and save issue records
│   ├── return_book.c
│   ├── list_issued.c
│   ├── save_books.c      # save and load books
│   └── exit_pro.c        # exit helper (not used in the menu yet)
└── README.md
```

---

## How to Run

**Prerequisite:** GCC is required.

You need GCC. The screen is cleared with the `clear` command, so Linux or WSL works best.

```bash
git clone https://github.com/KUMARAGURUVEL1/Library-management-system.git
cd LibraryManagementSystem/LMS
gcc *.c -o outfile
./outfile
```

---

## Data Files

These are created when you save:

- `books.dat` stores the books.
- `issued_books.dat` stores the issue records.

---

## Future Improvements

- Keep a history of returned books and fines.
- Check for duplicate Book IDs.
- Validate all user input.

---

## Author

**Kumaraguruvel D** · GitHub: (https://github.com/KUMARAGURUVEL1)