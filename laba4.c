#include<stdio.h> 
#include<string.h> 
#include<stdlib.h>
struct Student{ 
    char name[50]; 
    char id[50]; 
    char branch[50];
    int sem; 
    struct Student *next; 
};
struct Student *head = NULL; 
void create(){ 
    int n;
    printf("Enter number of students"); 
    scanf("%d", &n); 
    struct Student *temp = malloc(n * sizeof(struct Student)); 
    for(int i = 0; i < n; i++){ 
        printf("Enter name"); 
        scanf("%s",temp -> name); 

        printf("Enter id"); 
        scanf("%s",temp -> id); 

        printf("Enter branch"); 
        scanf("%s",temp -> branch); 

        printf("Enter sem"); 
        scanf("%s", temp -> sem); 

        temp -> next = head; 
        head = temp; 
    }
    printf("Done"); 
}

void display(){ 
    struct Student *temp = head; 
    if(head == NULL){ 
        printf("Nothing here");
    }
    else{
        printf("===========Student details============"); 
        while (temp != NULL){ 
            printf("%s%s%s%d", temp -> name,temp -> id, temp -> branch,temp -> id);
            temp = temp -> next; 
        }
    }
}

void insertstart(){ 
    struct Student *temp; 
    struct Student *temp = malloc(sizeof(struct Student)); 
        printf("Enter name"); 
        scanf("%s",temp -> name); 

        printf("Enter id"); 
        scanf("%s",temp -> id); 

        printf("Enter branch"); 
        scanf("%s",temp -> branch); 

        printf("Enter sem"); 
        scanf("%s", temp -> sem); 

        temp -> next = head; 
        head = temp; 

}

void insertend(){ 
    struct Student *temp; 
    struct Student *temp = malloc(sizeof(struct Student)); 
    ct Student *temp = malloc(sizeof(struct Student)); 
        printf("Enter name"); 
        scanf("%s",temp -> name); 

        printf("Enter id"); 
        scanf("%s",temp -> id); 

        printf("Enter branch"); 
        scanf("%s",temp -> branch); 

        printf("Enter sem"); 
        scanf("%s", temp -> sem); 
    if (head == NULL){ 
        head = temp; 
    }
    else{
        struct Student *trav = head; 
        while(trav -> next != NULL){ 
            trav = trav -> next; 
        }
       trav -> next = temp; 
    }
}

void delstart(){ 
    struct Student *temp = head; 
    if(head == NULL){
        printf("List empty"); 
    }
    else{ 
        head = head -> next; 
        free(temp); 
    }
}

void delend(){ 
    struct Student *temp = head; 
    if(head == NULL){ 
        printf("Empty"); 
    }
    else if(head -> next == NULL){ 
        free(head); 
    }
    else{
        struct Student *prev; 
        while(temp -> next != NULL){ 
            prev = temp; 
            temp = temp -> next; 
        }
        free(temp); 
        prev -> next = NULL; 
    }
}

void search(){ 
    char id1[50]; 
    printf("Enter book id to search"); 
    scanf("%s", &id1)
    struct Student *temp = head; 
    while (temp -> next != NULL){ 
        if(strcmp(temp -> id,"id1")== 0){ 
            printf("found"); 
        }
        else{ 
            printf("Not found"); 
        }
    }
}
int main()
{
int ch;
do
{
printf(&quot;\n========== MENU ==========\n&quot;);
printf(&quot;1. Create List (Front Insertion)\n&quot;);
printf(&quot;2. Display &amp; Count\n&quot;);
printf(&quot;3. Insert at Beginning\n&quot;);
printf(&quot;4. Insert at End\n&quot;);
printf(&quot;5. Delete from Beginning\n&quot;);
printf(&quot;6. Delete from End\n&quot;);
printf(&quot;7. Search by USN\n&quot;);
printf(&quot;8. Exit\n&quot;);
printf(&quot;==========================\n&quot;);
printf(&quot;Enter choice: &quot;);
scanf(&quot;%d&quot;, &amp;ch);
switch(ch)
{
case 1: create(); break;
case 2: display(); break;
case 3: insertstart(); break;
case 4: insertend(); break;
case 5: delstart(); break;
case 6: delend(); break;
case 7: search(); break;
case 8: printf(&quot;Exiting...\n&quot;); break;
default: printf(&quot;Invalid choice!\n&quot;);
}
} while(ch != 8);
return 0;
}