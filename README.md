# Library Management System

A menu-driven console application written in C to manage books, issue them to users, process returns, and calculate late fines. Data is managed in memory using linked lists while the program runs and persisted to files so it remains available across sessions.

## Features

| No. | Option | Description |
| :--- | :--- | :--- |
| 1 | Add Book | Adds one or more books (ID, title, author, quantity) |
| 2 | Update Book | Changes title, author, or quantity (found by ID or name) |
| 3 | Remove Book | Deletes a book by ID or title |
| 4 | Search Book | Finds a book by ID or name |
| 5 | View All Books | Displays all books in a formatted table |
| 6 | Issue Book | Issues a book with a 7-day due date |
| 7 | Return Book | Processes book returns and calculates any late fine |
| 8 | List Issued Books | Displays all books that are currently issued |
| 9 | Save | Saves books and issue records to data files |
| 10 | Exit | Saves all data and exits the program |

## What I Implemented

- **Two Singly Linked Lists**: Separate lists for books and issued books, with dynamic memory management using `malloc()` and `free()`.
- **Structures**: `BOOK` and `IS` structs to organize book details and issue records.
- **Double Pointers**: Used in functions that need to modify the head of a linked list.
- **Issue Logic**: Verifies availability, generates a new Issue ID, decrements book quantity, and appends the record to the end of the list.
- **Date Handling**: Uses `time()`, `localtime()`, `mktime()`, and `strftime()` to automatically compute issue and due dates.
- **Return Logic**: Locates records by Issue ID, calculates overdue fines, restores book quantity, deletes the issue record, and updates both files.
- **File Handling**: Uses `fprintf()` to persist data, and `fscanf()` / `fgets()` to reload it on startup.
- **Modular Programming**: Features are cleanly separated into individual `.c` source files.

## Fine Rule

- A book is due **7 days** after the issue date.
- Late returns incur a fine of **Rs. 5 per day**.

## Project Structure

```text
LibraryManagementSystem/
├── LMS/
│   ├── main.c            # Main menu loop
│   ├── library.c         # Structures and function declarations
│   ├── book_add.c        # Add new books
│   ├── update_book.c     # Update and find functions
│   ├── remove_book.c     # Remove books
│   ├── search_book.c     # Search functionality
│   ├── display_books.c   # Display all books in table format
│   ├── issue_book.c      # Issue, load, and save issue records
│   ├── return_book.c     # Return books and calculate fines
│   ├── list_issued.c     # Display currently issued books
│   ├── save_books.c      # Save and load book records
│   └── exit_pro.c        # Exit helper (not currently used in the menu)
└── README.md
```

## How to Run

### Prerequisites

- **GCC** compiler
- **Linux** or **WSL** (recommended, as the program uses the `clear` command to refresh the terminal)

### Build and Run

```bash
git clone https://github.com/KUMARAGURUVEL1/Library-management-system
cd LibraryManagementSystem/LMS
gcc *.c -o outfile
./outfile
```

## Data Files

These files are automatically generated when you save data:

- `books.dat` — stores all book records.
- `issued_books.dat` — stores all active issue records.

## Future Improvements

- Maintain a history of returned books and collected fines.
- Add validation to prevent duplicate Book IDs.
- Implement comprehensive validation for all user inputs.

## Author

**Kumaraguruvel D** · GitHub: [@KUMARAGURUVEL1](https://github.com/KUMARAGURUVEL1)
