#include"library.c"

#include <time.h>

void issue_book(BOOK **bptr,IS **iptr){
        int bookId, userId;
        char userName[50];
        time_t now;
        struct tm issue_date;
        struct tm due_date;

        char issue[20];
        char due[20];
        BOOK *book=NULL;
        printf("Enter Book ID: ");
        scanf("%d", &bookId);

        printf("Enter User ID: ");
        scanf("%d", &userId);

        printf("Enter User Name: ");
        scanf(" %49[^\n]", userName);

        book = findBookById(bptr, bookId);
        if(book == NULL || book->quantity <= 0){
            printf("Book Not Available\n");
            return;
        }
        else{
            IS *data = (IS *)malloc(sizeof(IS));
            if(data == NULL){
                printf("Memory Allocation Failed\n");
                return;
            }

            data->issueId = issueId;
            issueId++;

            data->bookId = bookId;
            data->userId = userId;
            strcpy(data->userName, userName);

            data->fine = 0;
            strcpy(data->returnDate, "Not Returned");
            data->next = NULL;

            time(&now);

            issue_date = *localtime(&now);

            issue_date.tm_hour = 0;
            issue_date.tm_min = 0;
            issue_date.tm_sec = 0;

            due_date = issue_date;

            due_date.tm_mday += 7;

            mktime(&due_date);

            strftime(issue, sizeof(issue), "%d-%m-%Y", &issue_date);
            strftime(due, sizeof(due), "%d-%m-%Y", &due_date);

            strcpy(data->issueDate, issue);
            strcpy(data->dueDate, due);

            if (*iptr == NULL) {
                *iptr = data;              // first record
            } else {
                IS *temp = *iptr;
                while (temp->next != NULL) // last node varaku vellu
                    temp = temp->next;
                temp->next = data;         // chivarlo add
            }

            book->quantity--;

            printf("\nBook Issued Successfully!\n");
            printf("Issue ID  : %d\n", data->issueId);
            printf("Issue Date: %s\n", data->issueDate);
            printf("Due Date  : %s\n", data->dueDate);
        }
}

void load_issued_books(IS **iptr)
{
    int maxIssueId = 0;
    FILE *fp = fopen("issued_books.dat", "r");
    if(fp == NULL)
        return;

    IS *tail = NULL;
    while(1){
        IS *data = (IS *)malloc(sizeof(IS));
        if(data == NULL)
            break;

        if(fscanf(fp, "%d\n%d\n%d\n",&data->issueId,&data->bookId,&data->userId) != 3){
            free(data);
            break;
        }
        if(fgets(data->userName, sizeof(data->userName), fp) == NULL ||
        fscanf(fp, "%14s %14s %14[^\n] %d",
                data->issueDate,
                data->dueDate,
                data->returnDate,
                &data->fine) != 4)
        {
            free(data);
            break;
        }
        int i = 0;
        while (data->userName[i] != '\0' && data->userName[i] != '\n')
            i++;
        data->userName[i] = '\0';
        data->next = NULL;
        if(*iptr == NULL)
            *iptr = data;
        else
            tail->next = data;
        tail = data;
        if(data->issueId > maxIssueId)
            maxIssueId = data->issueId;
    }
    fclose(fp);
    issueId = maxIssueId + 1;
}


void save_issued_books(IS *iptr)
{
    FILE *fp = fopen("issued_books.dat", "w");
    if(fp == NULL){
        printf("Unable to open issued_books.dat\n");
        return;
    }
    IS *temp = iptr;
    while(temp != NULL)
    {
        fprintf(fp, "%d\n%d\n%d\n%s\n%s\n%s\n%s\n%d\n",
                temp->issueId,
                temp->bookId,
                temp->userId,
                temp->userName,
                temp->issueDate,
                temp->dueDate,
                temp->returnDate,
                temp->fine);

        temp = temp->next;
    }
    fclose(fp);
    printf("Issued Books Saved Successfully!\n");
}