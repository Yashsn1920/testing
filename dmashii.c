#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i,total,max; 
    int *ptr; 
    printf("Enter n"); 
    scanf("%",&n); 
    ptr = (int*)malloc(n * sizeof(int)); 
    for(int i = 0; i < n; i++){
        scanf("%d", ptr + i); 
    }
    total = 0; 
    for(int i = 0; i < n; i++){ 
        total += *(ptr + i);
    }
    max = *ptr; 
    int index = 0; 
    for(int i = 0; i < n; i++){
        if(*(ptr + i) > max){ 
            max = *(ptr + i); 
            index = i; 
        }
    }

}