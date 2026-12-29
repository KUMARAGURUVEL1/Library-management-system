#include"library.c"


void display_books(BOOK *ptr)
{
    BOOK *temp = ptr;

    if(temp==NULL){
        printf("No books available\n");
        return;
    }
    printf("\t\tLIBRARY MANAGEMENT SYSTEM\n");
    printf("\n");
    printf("+------------+----------------------+----------------------+----------+\n");
    printf("| BOOK ID    | TITLE                | AUTHOR               | QUANTITY |\n");
    printf("+------------+----------------------+----------------------+----------+\n");
    while(temp != NULL)
    {
        printf("| %-10d | %-20s | %-20s | %-8d |\n",
            temp->book_id,
            temp->title,
            temp->author,
            temp->quantity);

        temp = temp->next;
    }

    printf("+------------+----------------------+----------------------+----------+\n");
}
