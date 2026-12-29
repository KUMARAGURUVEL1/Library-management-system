#include"library.c"

void remove_book(BOOK **ptr){
    if(*ptr==NULL){
        printf("List is empty\n");
        return;
    }
    printf("Enter your choice to Delete the Book : \n");
    printf("\t1. Delete by Book ID\n");
    printf("\t2. Delete by Book Title\n");
    printf("\t3. Return Back to Main Menu\n");
    printf("Enter Your Choice :\n");
    int choice;
    scanf("%d",&choice);

    if(choice==1){
        int n;
        printf("Enter the Book ID to Delete the Record : \n");  
        scanf("%d",&n);
        BOOK *temp=*ptr,*prv=NULL;
        while(temp!=0){
            if(temp->book_id==n){
                if(temp==*ptr)
                    *ptr=temp->next;
                else
                prv->next=temp->next;

                free(temp);
                printf("Book Deleted Successfully\n");
                temp=NULL;
                return;
            }
            else{
                prv=temp;
                temp=temp->next;
            }
        }
        printf("The Book does not exist in the System\n");
    }
    else if(choice==2){
        char name[20];
        printf("Enter the Title to Delete the Record : \n");
        scanf("%19s",name);
        BOOK *temp=*ptr,*prv;
        while(temp!=0){
            if(strcmp(temp->title,name)==0){
                if(temp==*ptr)
                    *ptr=temp->next;
                else
                prv->next=temp->next;

                free(temp);
                printf("Book Deleted Successfully\n");
                temp=NULL;
                return;
            }
            else{
                prv=temp;
                temp=temp->next;
            }
        }
        printf("The Book does not exist in the System\n");
    }
    else if(choice==3){
        return ;
    }
    else{
        printf("Invalid choice\n");
    }
}