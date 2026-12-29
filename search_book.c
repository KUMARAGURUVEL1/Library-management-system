#include"library.c"

void search_book(BOOK *ptr){
    char ch,search_name[50];
    int search_id;
    if(ptr==NULL){
        printf("\tBooks Record is Empty\n");
        return;
    }
    printf("\tA/a - Search by Book ID\n");
    printf("\tB/b - Search by Book Name\n");
    printf("\tC/c - Return to Main Menu\n");
    printf("Enter You Choice : \n");
    scanf(" %c",&ch);
    BOOK *user=NULL;
    switch (ch)
    {
    case 'A':
    case 'a':
            printf("\tEnter the Book ID you want to Search in the Records\n");
            scanf("%d",&search_id);
            user=findBookById(&ptr,search_id);
            printf("\n");
            printf("+------------+----------------------+----------------------+----------+\n");
            printf("| BOOK ID    | TITLE                | AUTHOR               | QUANTITY |\n");
            printf("+------------+----------------------+----------------------+----------+\n");
            if(user != NULL)
            {
                printf("| %-10d | %-20s | %-20s | %-8d |\n",
                    user->book_id,
                    user->title,
                    user->author,
                    user->quantity);
            }
            printf("+------------+----------------------+----------------------+----------+\n");


            break;

    case 'B':
    case 'b':
            printf("\tEnter the Book Name you want to Search in the Records\n");
            scanf(" %49[^\n]",search_name);
            user=findBookByName(&ptr,search_name);
            printf("\n");
            printf("+------------+----------------------+----------------------+----------+\n");
            printf("| BOOK ID    | TITLE                | AUTHOR               | QUANTITY |\n");
            printf("+------------+----------------------+----------------------+----------+\n");
            if(user != NULL)
            {
                printf("| %-10d | %-20s | %-20s | %-8d |\n",
                    user->book_id,
                    user->title,
                    user->author,
                    user->quantity);
            }
            printf("+------------+----------------------+----------------------+----------+\n");


            break;

    case 'C':
    case 'c':
            return;
    
    default:
        break;
    }
    
}