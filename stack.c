#include<stdio.h> 
#define MAX 10 
int top = -1; 
int stack[MAX]; 
void push(){ 
    if(top == MAX - 1){ 
        printf("Overflow"); 
    }
    int x; 
    scanf("%d", &x); 
    top++; 
    stack[top] = x;
}
void pop(){ 
    if(top == - 1){ 
        printf("undeflow"); 
    }
    printf("Deleted"); 
    top--; 
}
void display(){ 
    for(int i = top; i >= 0; i--){ 
        printf("%d\n", stack[i]); 
    }
}
int main(){ 
    int choice; 
    do{
        printf("1.add\n2.pop\n3.display\n4.exit"); 
        printf("Enter choice"); 
        scanf("%d", &choice); 
        switch(choice){
            case 1: push();
                    break;
            case 2: pop(); 
                    break; 
            case 3: display(); 
                    break; 
            case 4: break; 

            default: printf("invalid"); 
        }
    }while(choice != 4); 
    return 0; 
}
