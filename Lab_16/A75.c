#include <stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *lptr;
    struct node *rptr;
};
//Function to create a new node before insertion
struct node *createNode(int x){
    struct node *node=(struct node*)malloc(sizeof(struct node));
    node->info=x;
    node->lptr=NULL;
    node->rptr=NULL;
    return node;
}




struct node * insertNode(struct node *root,int x){
    if(root==NULL){
        return createNode(x);
    }
    else if(root->info>x){
        root->lptr=insertNode(root->lptr,x);
    }
    else if(root->info<x){
        root->rptr=insertNode(root->rptr,x);
    }
    else if(root->info==x){
        return root;
    }
    return root;
}

struct node* findMin(struct node* root) {
    while (root && root->lptr != NULL)
        root = root->lptr;
    return root;
}

struct node *deleteNode(struct node *root, int key) {
    if (root == NULL) 
        return root;

    if (key < root->info) {
        root->lptr = deleteNode(root->lptr, key);
    }
    else if (key > root->info) {
        root->rptr = deleteNode(root->rptr, key);
    }
    else {
        // Case 1: No child
        // if (root->lptr == NULL && root->rptr == NULL) {
        //     free(root);
        //     return NULL;
        // }(No need to add this)
        // Case 2:Single child
        if (root->lptr == NULL) {
            struct node *temp = root->rptr;
            free(root);
            return temp;
        }
        else if (root->rptr == NULL) {
            struct node *temp = root->lptr;   
            free(root);
            return temp;
        }
        // Case 3: Two children
        struct node *temp = findMin(root->rptr);
        root->info = temp->info;
        root->rptr = deleteNode(root->rptr, temp->info);//to delete duplicate node
    }
    return root;
}

struct node * searchNode(struct node *root,int key){
    if(root==NULL || root->info==key){
        return root;
    }
    else if(root->info<key){
        return searchNode(root->rptr,key);
    }
    else if(root->info>key){
        return searchNode(root->lptr,key);
    }

}
void preorder(struct node *root){
    if(root==NULL){
        return;
    }
    
        printf("%d ",root->info);
    
        preorder(root->lptr);
    
        preorder(root->rptr);
    return;
}

void inorder(struct node * root){
    if(root==NULL){
        return;
    }
  
        inorder(root->lptr);
    
        printf("%d ",root->info);
    
        inorder(root->rptr);
    return;
}

void postorder(struct node * root){
    if(root==NULL){
        return;
    }

        postorder(root->lptr);
    
        postorder(root->rptr);
        
        printf("%d ",root->info);
        return;
}

int main(){
    struct node *root=NULL;

    while(1){
        int choice;
        printf("\nEnter your choice:");
        scanf("%d",&choice);
    
        switch(choice){
            case 1:{
            int x;
            printf("Enter value of a node:\n");
            scanf("%d",&x);
            root=insertNode(root,x);
            break;
            }
            case 2:{
            printf("Preorder Traversal:\n");
            preorder(root);
            break;
            }
            case 3:{
            printf("Inorder Traversal:\n");
            inorder(root);
            break;
            }
            case 4:{
            printf("Postorder Traversal:\n");
            postorder(root);
            break;
            }
            case 5:{
            int key;
            printf("Enter value to delete: ");
            scanf("%d", &key);
            root = deleteNode(root, key);
            break;
            }
            case 6: {
            int key;
            printf("Enter node to search: ");
            scanf("%d", &key);
            struct node *result = searchNode(root, key);
            if (result != NULL) {
                printf("Node with value %d found!\n", result->info);
            } else {
                printf("Node not found in the tree.\n");
            }
            break;
            }
            default:{
                return 0;
            }
        }
    }
}