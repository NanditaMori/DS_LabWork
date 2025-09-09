// B 76. Write a program to check whether the given two trees are same or not
#include <stdio.h>
#include<stdlib.h>

struct node {
    int info;
    struct node *lptr;
    struct node *rptr;
};
//Function to create a new node before insertion
struct node *createNode(int x) {
    struct node *node=(struct node*)malloc(sizeof(struct node));
    node->info=x;
    node->lptr=NULL;
    node->rptr=NULL;
    return node;
}

struct node * leftInsert(struct node *root,int x)
{
    if(root==NULL) {
        return createNode(x);
    }
    if(root->lptr == NULL)
    {
        root->lptr = createNode(x);
    }
    else
    {
        leftInsert(root->lptr,x);
    }
    return root;
}

struct node * rightInsert(struct node *root,int x)
{
    if(root==NULL) {
        return createNode(x);
    }
    if(root->rptr == NULL)
    {
        root->rptr = createNode(x);
    }
    else
    {
        rightInsert(root->rptr, x);
    }
    return root;
}

void inorderTraversal(struct node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderTraversal(root->lptr);

    printf("%d ", root->info);

    inorderTraversal(root->rptr);

    return;
}

int compare(struct node *root1,struct node *root2) {
    if(root1==NULL && root2 == NULL) {
        return 1;
    }
    if(root1==NULL || root2==NULL) {
        return 0;
    }
    return(root1->info==root2->info && compare(root1->lptr,root2->lptr) && compare(root1->rptr,root2->rptr));//
}

int main() {
    struct node * root1=NULL;
    struct node * root2=NULL;

    int choice;


    while(1) {
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice) {
        case 1:
        {
            int insertchoice;
            printf("\nEnter 1 for insertion in 1st tree\n Enter 2 for insertion in 2nd tree\nEnter choice:");
            scanf("%d",&insertchoice);
            if(insertchoice==1) {
                int ptrOpt;
                printf("Enter 1 for insertion in left\n Enter to for insertion in right\n Enter your choice: \n");
                scanf("%d",&ptrOpt);
                if(ptrOpt == 1)
                { int x;
                    printf("Enter value to be inserted:");
                    scanf("%d",&x);
                    root1=leftInsert(root1,x);
                }
                else {
                    int x;
                    printf("Enter value to be inserted:");
                    scanf("%d",&x);
                    root1=rightInsert(root1,x);
                }
            }
            else if(insertchoice==2) {
                int ptrOpt;
                printf("Enter 1 for insertion in left\n Enter to for insertion in right\n Enter your choice: \n");
                scanf("%d",&ptrOpt);
                if(ptrOpt == 1)
                { int x;
                    printf("Enter value to be inserted:");
                    scanf("%d",&x);
                    root1=leftInsert(root1,x);
                }
                else {
                    int x;
                    printf("Enter value to be inserted:");
                    scanf("%d",&x);
                    root1=rightInsert(root1,x);
                }
            }
            break;
        }
        case 2:
        {
            int traversalChoice;
            printf("Enter 1 for inorder traversal of 1st tree\n Enter 2 for inorder traversal of 2nd tree\n Enter your choice: \n");
            scanf("%d",&traversalChoice);
            if(traversalChoice == 1)
            {
                inorderTraversal(root1);
            }
            else
            {
                inorderTraversal(root2);
            }
        }
        case 3:
        {
            int result = compare(root1,root2);
            if(result == 1)
            {
                printf("\n Both the trees are same \n");
            }
            else
            {
                printf("\n Both the trees are not same \n");
            }
        }
        default:
        {
            return 0;
        }
        }

    }
}