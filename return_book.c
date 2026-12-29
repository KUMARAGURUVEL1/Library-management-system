#include"library.c"

void return_book(BOOK **bptr, IS **iptr)
{
    int id, d, m, y, lateDays;

    printf("Enter Issue ID: ");
    scanf("%d", &id);

    // record search
    IS *temp = *iptr;
    IS *prev = NULL;
    while (temp != NULL && temp->issueId != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Issue ID Not Found\n");
        return;
    }
    // if the Record is return but still in this then delete it 
    if (strcmp(temp->returnDate, "Not Returned") != 0) {
    if (prev == NULL)
        *iptr = temp->next;
    else
        prev->next = temp->next;
    free(temp);

    if (*iptr == NULL)
        issueId = 1;

    save_issued_books(*iptr);
    printf("Book Returned\n");
    printf("Record Deleted Issue list is Updated\n");
    return;
}

    // To fine calculate
    time_t now = time(NULL);
    struct tm due = *localtime(&now);
    sscanf(temp->dueDate, "%d-%d-%d", &d, &m, &y);
    due.tm_mday = d;
    due.tm_mon = m - 1;
    due.tm_year = y - 1900;

    lateDays = (now - mktime(&due)) / 86400;
    if (lateDays < 0)
        lateDays = 0;

    //Increase book quantity 
    BOOK *book = findBookById(bptr, temp->bookId);
    if (book != NULL)
        book->quantity++;

    printf("Book Returned. Fine: Rs.%d\n", lateDays * 5);

    // record delete 
    if (prev == NULL)
        *iptr = temp->next;        // first node
    else
        prev->next = temp->next;   // middle or end
    free(temp);
    //if list id empty count should be 1
    if (*iptr == NULL)
        issueId = 1;

    save_issued_books(*iptr);
    save_books(*bptr);
}