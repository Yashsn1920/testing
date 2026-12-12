#include<stdio.h> 
#include<stdlib.h> 
struct Node{ 
    int val; 
    struct Node *left, *right;
} ; 
typedef struct Node NODE;
NODE* getNode(int data){ 
    NODE* node = (NODE*)malloc(sizeof(struct Node)); 
    node -> val = data; 
    node -> left = NULL; 
    node -> right = NULL; 
    return node; 
}
NODE* level(int arr[], NODE* root, int i, int n){ 
    if(i < n){ 
        NODE* temp = getNode(arr[i]); 
        root = temp; 
        root -> left = level(arr,root -> left, 2 * i + 1, n); 
        root -> right = level(arr,root -> right, 2 * i + 2, n);
    }
    return root;
    }
void inorder(NODE* root){ 
    if(root == NULL){ 
        return; 
    }
    inorder(root -> left); 
      printf("%d", root -> val); 
    inorder(root -> right); 
}

void preorder(NODE* root){ 
    if(root == NULL){ 
        return; 
    }
    printf("%d", root -> val); 
    preorder(root -> left); 
    preorder(root -> right); 
}

void postorder(NODE* root){ 
    if(root == NULL){ 
        return; 
    }
    postorder(root -> left); 
    postorder(root -> right);
    printf("%d", root -> val);  
}

int main(){ 
    int n; 
    printf("Enter total values"); 
    scanf("%d",&n);
    printf("Enter values"); 
    int arr[n]; 
    for(int i = 0; i < n; i++){ 
        scanf("%d", &arr[i]); 
    }
    NODE* root = NULL; 
    root = level(arr,root,0,n); 
    printf("\npreorder"); 
    preorder(root); 

    printf("\npostorder");
    postorder(root);

    printf("\nInorder"); 
    inorder(root); 
    return 0; 
}

