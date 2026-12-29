#include"library.c"

int issueId = 1;
int main(){
    //loadData();
    int choice;
    BOOK *hptr1=0;
    IS *iptr = NULL;
    load_file(&hptr1);
    load_issued_books(&iptr);
    system("clear");
    printf("\n\n");
    printf("\tWELCOME TO LIBRARY MANAGEMENT SYSTEM\n");
    while(1){
        printf("\t+----------------------------------------+\n");
        printf("\t|          Book Management Menu          |\n");
        printf("\t|----------------------------------------|\n");
        printf("\t| 1. Add New Book                        |\n");
        printf("\t| 2. Update Book Details                 |\n");
        printf("\t| 3. Remove Book                         |\n");
        printf("\t| 4. Search Book                         |\n");
        printf("\t| 5. View All Books                      |\n");
        printf("\t| 6. Issue Book                          |\n");
        printf("\t| 7. Return Book                         |\n");
        printf("\t| 8. List Issued Books                   |\n");
        printf("\t| 9. Save                                |\n");
        printf("\t| 10. Exit                               |\n");
        printf("\t+----------------------------------------+\n");
        printf("\n");
        printf("Enter Your Choice : \n");
        scanf(" %d",&choice);
        switch(choice){
            case 1: 
            system("clear");
            add_book(&hptr1);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 2: system("clear");
            update_book(&hptr1);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 3: system("clear");
            remove_book(&hptr1); 
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();   
            break;

            case 4: system("clear");
            search_book(hptr1);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 5: system("clear");
                display_books(hptr1);
                while(getchar()!='\n');
                printf("\nPress Enter to Continue\n");
                getchar();
            break;

            case 6: system("clear");
            issue_book(&hptr1, &iptr);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 7: system("clear");
            return_book(&hptr1, &iptr);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 8: system("clear");
            list_issued_book(iptr);
            while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 9: system("clear");
                    save_books(hptr1);
                    save_issued_books(iptr);
                    while(getchar()!='\n');
                        printf("\nPress Enter to Continue\n");
                        getchar();
            break;
            
            case 10:
                system("clear");
                save_books(hptr1);
                save_issued_books(iptr);
                printf("Successfully Exited...");
                exit(0);

            default: printf("Invalid Choice , Please Try Again\n");
        }


    }
}
