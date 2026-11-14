#include<stdio.h>
#include<stdlib.h> 
#include<string.h> 
struct page {
    char url[50]; 
    struct page *prev; 
    struct page *next; 
}
struct page *current = NULL; 
void insert(){ 
    struct page *newnode = (struct page*)malloc(sizeof(struct page)); 
    printf("Enter url"); 
    scanf("%s",newnode -> url); 
    if(current == NULL){ 
        current = newnode; 
        return; 
    }
    newnode -> next = NULL; 
    struct page *temp = current -> next; 
    while(temp != NULL){ 
        struct page *del = temp; 
        temp = temp -> next; 
        free(del); 
    }
    current -> next = newnode; 
    newnode -> prev = current; 
    current = newnode; 
}