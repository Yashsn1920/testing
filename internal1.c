#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* mergingsortedll(struct node* ll1, struct node* ll2){
    struct node* temp1 = ll1;
    struct node* temp2 = ll2;
    struct node* curr = NULL;
    struct node* head = NULL;
    while(temp1 != NULL && temp2 != NULL){
        struct node* newnode = (struct node *)malloc(sizeof(struct node));
        newnode->next = NULL;
        if(curr == NULL){
            head = newnode;
            curr = newnode;   
        }
        else{
            curr->next = newnode;
            curr = newnode;
        }
        if(temp2->data<temp1->data){
            newnode->data = temp2->data;
            temp2 = temp2->next;
        }
        else{
            newnode->data = temp1->data;
            temp1 = temp1->next;
        }
    }
    while(temp1 != NULL){
        struct node* newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = temp1->data;
        newnode->next = NULL;
        if(curr == NULL)
            head = newnode;
        else
            curr->next = newnode;
        temp1 = temp1->next;
        curr = newnode;
    }
    while(temp2 != NULL){
        struct node* newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = temp2->data;
        newnode->next = NULL;
        if(curr == NULL)
            head = newnode;
        else
            curr->next = newnode;
        temp2 = temp2->next;
        curr = newnode;
    }
    return head;
}


int main() {
    struct node* ll1 = NULL;
    struct node* ll2 = NULL;

    // Creating first linked list: 1 -> 4 -> 7
    ll1 = malloc(sizeof(struct node));
    ll1->data = 1;

    ll1->next = malloc(sizeof(struct node));
    ll1->next->data = 4;

    ll1->next->next = malloc(sizeof(struct node));
    ll1->next->next->data = 7;
    ll1->next->next->next = NULL;

    // Creating second linked list: 2 -> 3 -> 8
    ll2 = malloc(sizeof(struct node));
    ll2->data = 2;

    ll2->next = malloc(sizeof(struct node));
    ll2->next->data = 3;

    ll2->next->next = malloc(sizeof(struct node));
    ll2->next->next->data = 8;
    ll2->next->next->next = NULL;

    // Merging both sorted linked lists
    struct node* result = mergingsortedll(ll1, ll2);

    // Printing merged linked list
    printf("Merged linked list: ");

    while(result != NULL) {
        printf("%d -> ", result->data);
        result = result->next;
    }
    printf("NULL\n");
    return 0;
}
