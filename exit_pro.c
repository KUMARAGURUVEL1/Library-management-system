#include"library.c"

void exit_pro(BOOK *ptr){
    char choice;
    printf("S/s : Save and Exit\nE/e : Exit Without Saving\n");
    printf("Enter your Choice: \n");
    scanf(" %c",&choice);
    printf("Enter Your choice: \n");
    switch(choice){
        case 'S':
        case 's':
                save_books(ptr);
                printf("Data is Saved successfully and Exited....");
                exit(0);
        case 'E':
        case 'e':
                printf("Successully and Exited...");
                exit(0);
                break;
    }
}
