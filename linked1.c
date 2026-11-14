#include<stdio.h> 
#include<stdlib.h> 
#include<string.h> 
struct student{ 
    char usn[20]; 
    char name[20]; 
    struct student *next; 
}
struct student *head = NULL; 
void insert(){ 
    struct student *temp = head; 
    struct student *newnode = (struct student*)malloc(sizeof(struct student));
    printf("Enter usn");
    scanf("%s",newnode -> usn); 
    printf("enter name"); 
    scanf("%s",newnode -> name); 
    newnode -> next = NULL; 
    while(temp -> next != NULL){ 
        temp = temp -> next;
    }
    temp -> next = newnode; 
}
void delete(){ 
    struct student *temp = head; 
    struct student *prev = NULL; 
    char key[20];
    printf("Enter usn to delete"); 
    scanf("%s",&key); 
    while(temp != NULL && strcmp(temp -> name,key) != 0){
        prev = temp; 
        temp = temp -> next;
    }
    if(temp == NULL){
        printf("usn not found"); 
    }
    else{
        if(prev == NULL){ 
            head = temp -> next; 
        }
        else{ 
            prev -> next = temp -> next; 

        }
        free(temp); 
    }
}
