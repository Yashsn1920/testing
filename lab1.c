#include<stdio.h> 
#include<string.h> 
#include<stdlib.h> 
struct Book{ 
    int id; 
    char title[50]; 
    char name[50]; 
    int price; 
    char status[10]; 
};

struct Book *create(int n){ 
    struct Book *b = malloc(n * sizeof(struct Book)); 
    for(int i = 0; i < n; i++){ 
        printf("Enter id"); 
        scanf("%d", &b[i].id); 
        printf("Enter title"); 
        scanf("%49s", &b[i].title); 
         printf("Enter name"); 
        scanf("%49s", &b[i].name);
         printf("Enter price"); 
        scanf("%d", &b[i].price);  
        strcpy(b[i].status,"Avaliable"); 
        return b; 

    }
}
void display(struct Book *b, int n){ 
    int i = 0; 
    for(i = 0; i < n; i ++){ 
        printf("%d",b[i].id); 
    }
}
void search(struct Book *b,int n){ 
    int id; 
    printf("Enter book id to search"); 
    scanf("%d",&id); 
    for(int i = 0; i < n; i++){
        if(b[i].id == id){ 
            printf("Found"); 
        }
        else{
            printf("Not found"); 
        }
    }

}

void issue(struct Book *b, int n){ 
    int id; 
    printf("Enter book id to issue"); 
    scanf("%d",&id); 
    for(int i = 0; i < n; i++){ 
        if(b[i].id == id){ 
            if(strcmp(b[i].status,"Avaliable") == 0){ 
                printf("Book issued"); 
                strcpy(b[i].status,"Issued"); 
            }
            else{
                printf("Book already booked"); 
            }
            
        }
    }
    printf("Enter valid book id"); 
}
void returnbook(struct Book *b, int n){ 
    int id; 
    printf("Enter book id to return"); 
    scanf("%d",&id); 
    for(int i = 0; i < n; i++){ 
        if(b[i].id == id){
            if(strcmp(b[i].status,"Issued") == 0){ 
                printf("Retured"); 
                strcpy(b[i].status,"Avaliable"); 
            }
            else{
                printf("Already there");
            }
        }
        else{
        printf("Enter valid id"); 
        }
    }
}

int main(){ 
    struct Book *b = NULL; 
    int n;
    int ch; 
    do{
        printf("1.add 2.dis 3.search 4.Issue 5.returnn 6.exit"); 
        printf("Enter choice"); 
        scanf("%d",&ch); 
        switch(ch){ 
            case 1: 
            printf("Enter books to enter"); 
            scanf("%d",&n); 
            b = create(n); 
            break;

            case 2: 
            if(b == NULL){ 
                printf("Error"); 
            }
            else{
                display(b,n); 
            }
             break;

            case 3: 
            if(b == NULL){ 
                printf("Error"); 
            }
            else{
                search(b,n); 
            }
             break;

            case 4: 
            if(b == NULL){ 
                printf("Error"); 
            }
            else{
                issue(b,n); 
            }
             break;

            case 5: 
            if(b == NULL){ 
                printf("Error"); 
            }
            else{
                returnbook(b,n); 
            }
             break;

            case 6: 
            printf("Exiting"); 
             break;

            default:
            printf("Error"); 
        }
    }while(ch != 6); 
    free(b); 
    return 0; 

}