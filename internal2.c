#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* reversell(struct node* ll1){
    struct node* temp = ll1;
    struct node* prev = NULL;
    struct node* next = NULL;
    while(temp!=NULL){
        next = temp->next;
        temp->next = prev;
        prev = temp;
        temp = next;
    }
    return prev;
}

int main(){
    struct node* ll1 = NULL;
    
    ll1 = malloc(sizeof(struct node));
    ll1->data = 1;

    ll1->next = malloc(sizeof(struct node));
    ll1->next->data = 4;

    ll1->next->next = malloc(sizeof(struct node));
    ll1->next->next->data = 7;
    ll1->next->next->next = NULL;

    ll1 = reversell(ll1);

    while(ll1 != NULL) {
        printf("%d -> ", ll1->data);
        ll1 = ll1->next;
    }

    return 0;
}