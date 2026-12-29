#include "library.c"

void list_issued_book(IS *iptr)
{
    if (iptr == NULL) {
        printf("No Books Issued\n");
        return;
    }

    printf("\n%-6s %-6s %-6s %-20s %-11s %-11s %-13s %s\n",
           "Issue", "Book", "User", "Name",
           "Issued", "Due", "Returned", "Fine");

    while (iptr != NULL) {
        printf("%-6d %-6d %-6d %-20.20s %-11s %-11s %-13s %d\n",
               iptr->issueId, iptr->bookId, iptr->userId,
               iptr->userName, iptr->issueDate, iptr->dueDate,
               iptr->returnDate, iptr->fine);
        iptr = iptr->next;
    }
}