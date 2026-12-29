#include"library.c"

void update_book(BOOK **ptr){
    char ch,findName[50],newtitle[50],authorName[50];
    int book_ID,newQuant;
    BOOK *user=NULL;
    printf("\tA. By Book ID:\n");
    printf("\tB. By Book Name:\n");
    printf("\tC. Return Back to Main Menu\n");
    printf("Enter Your Choice: \n");
    scanf(" %c",&ch);
    switch(ch){
        case 'A':
        case 'a':
        {
            printf("Enter Book ID: \n");
            scanf("%d", &book_ID);

            user = findBookById(ptr, book_ID);

            if(user != NULL)
            {  
                printf("Do You want to change the Title Enter T/t to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='T'||ch=='t'){
                    printf("Enter the New Name You want to Modify\n");
                    scanf(" %49[^\n]",newtitle);
                    strcpy(user->title,newtitle);
                }
                printf("Do You want to change the author name Enter A/a to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='A'||ch=='a'){
                    printf("Enter the New Name You want to Modify\n");
                    scanf(" %49[^\n]",authorName);
                    strcpy(user->author,authorName);
                }
                printf("Do You want to change the Quantities name Enter Q/q to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='Q'||ch=='q'){
                    printf("Enter the Quantity You want to Modify\n");
                    scanf(" %d",&newQuant);
                    user->quantity=newQuant;
                }
                
            }
            else{
                return ;
            }

            break;
        }


        case 'B':
        case 'b':
        {
            printf("Enter Title or Name : \n");
            scanf("%49[^\n]", findName);

            user = findBookByName(ptr, findName);

            if(user != NULL)
            {  
                printf("Do You want to change the Title Enter T/t to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='T'||ch=='t'){
                    printf("Enter the New Name You want to Modify\n");
                    scanf(" %49[^\n]",newtitle);
                    strcpy(user->title,newtitle);
                }
                printf("Do You want to change the author name Enter A/a to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='A'||ch=='a'){
                    printf("Enter the New Name You want to Modify\n");
                    scanf(" %49[^\n]",authorName);
                    strcpy(user->author,authorName);
                }
                printf("Do You want to change the Quantities name Enter Q/q to Modify or to move next enter any key?\n");
                scanf(" %c",&ch);
                if(ch=='Q'||ch=='q'){
                    printf("Enter the Quantity You want to Modify\n");
                    scanf(" %d",&newQuant);
                    user->quantity=newQuant;
                }
                
            }
            else{
                return ;
            }

            break;
        }

        case 'C':
        case 'c':
                    return ;

        default:
                printf("Invalid Choice \n");
                return;
    }
    
}

BOOK *findBookById(BOOK **ptr,int id){
    BOOK *temp=*ptr;
    while(temp!=NULL){
        if(temp->book_id==id){
            return temp;
        }
        else{
            temp=temp->next;
        }
    }
    printf("Book Not Found\n");
    return NULL;
}

BOOK *findBookByName(BOOK **ptr, char findName[]){
    BOOK *temp = *ptr;
    while(temp != NULL){
        if(strcmp(temp->title, findName) == 0){
            return temp;
        }
        temp = temp->next;
    }
    printf("Book Not Found\n");
    return NULL;
}