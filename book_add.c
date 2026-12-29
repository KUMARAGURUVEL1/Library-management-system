#include"library.c"

void add_book(BOOK **ptr){
    char ch;
    do{
        BOOK *newbook=(BOOK *)malloc(sizeof(BOOK));
        if(newbook==NULL)
        {
            printf("Memory allocation failed\n");
            return;
        }
        printf("Enter Book ID :\n");
        scanf("%d",&newbook->book_id);
        printf("Enter Title Name :\n");
        scanf(" %49[^\n]",newbook->title);
        printf("Enter Author Name :\n");
        scanf(" %49[^\n]",newbook->author);
        printf("Enter Quantity :\n");
        scanf(" %d",&newbook->quantity);

        if(*ptr==NULL){
            newbook->next=NULL;
            *ptr=newbook;
        }
        else{
            BOOK *last=*ptr;
            while(last->next!=NULL){
                last=last->next;
            }
            newbook->next=last->next;
            last->next=newbook;
        }
        printf("Do you Want to add another book ? (Y/N)\n");
        scanf(" %c",&ch);
    }while(ch=='Y'||ch=='y');
}
