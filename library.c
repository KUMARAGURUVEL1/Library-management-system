#ifndef LIBRARY_H
#define LIBRARY_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

typedef struct book{
    int book_id;
    char title[50];
    char author[50];
    int quantity;        
    struct book *next;
}BOOK;

typedef struct issue{
        int issueId;
        int bookId;
        int userId;
        char userName[50];
        char issueDate[15];
        char dueDate[15];
        char returnDate[15];
        int fine;
        struct issue *next;
}IS;

extern int issueId;
void save_issued_books(IS *);
void load_issued_books(IS **);
void list_issued_book(IS *);


void add_book(BOOK **);
void update_book(BOOK **);
void remove_book(BOOK **);
void search_book(BOOK *);
void display_books(BOOK *);
void issue_book(BOOK **,IS **);
void return_book(BOOK **,IS **);
void save_books(BOOK *); 

void load_file(BOOK **);

BOOK *findBookById(BOOK **,int );
BOOK *findBookByName(BOOK **, char[] );

#endif