#include"library.c"

void save_books(BOOK *ptr){
    int count=0;
    FILE *fp=fopen("books.dat","w");
    if(fp==NULL){
        printf("Unable to open books.dat for writing\n");
        return ;
    }
    while(ptr != NULL){
        fprintf(fp, "%d\n%s\n%s\n%d\n",
            ptr->book_id,
            ptr->title,
            ptr->author,
            ptr->quantity);
        count++;
        ptr = ptr->next;
    }
    fclose(fp);
    printf("%d Books Record Saved !\n",count);
}

void load_file(BOOK **ptr){
    int r,p;
    char n[50],t[50];
    BOOK *tail = NULL;
    FILE *fp=fopen("books.dat","r");
    if(fp==NULL){
        return;
    }
    while(fscanf(fp, "%d\n%49[^\n]\n%49[^\n]\n%d",&r, t, n, &p) == 4){
        BOOK *data = (BOOK *)malloc(sizeof(BOOK));
        if(data == NULL)
            break;
        data->book_id = r;
        strcpy(data->title, t);
        strcpy(data->author, n);
        data->quantity = p;
        data->next = NULL;
        if(*ptr==NULL)
            *ptr=data;
        else
            tail->next = data;
        tail = data;
        // if(r>maxRoll)
        // maxRoll=r;
    }
    fclose(fp);
}