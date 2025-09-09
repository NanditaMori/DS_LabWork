// B 80. WAP to find the smallest and largest elements in the Binary Search Tree.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *lptr;
    struct node *rptr;
};

struct node *createNode(int x)
{
    struct node *node = (struct node *)malloc(sizeof(struct node));
    node->info = x;
    node->lptr = NULL;
    node->rptr = NULL;
    return node;
}

struct node *insertNode(struct node *root, int x)
{
    if (root == NULL)
    {
        return createNode(x);
    }
    else if (x < root->info)
    {
        root->lptr = insertNode(root->lptr, x);
    }
    else if (x > root->info)
    {
        root->rptr = insertNode(root->rptr, x);
    }
    else if (root->info == x)
    {
        return root;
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

int findMax(struct node *root)
{
    while (root && root->rptr != NULL)
    {
        root = root->rptr;
    }
    return root->info;
}

int findMin(struct node *root)
{
    while (root && root->lptr != NULL)
    {
        root = root->lptr;
    }
    return root->info;
}

int main()
{
    struct node *root = NULL;

    while (1)
    {
        int choice;
        printf("\nEnter your choice: \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            int x;
            printf("Enter a value to be inserted: \n");
            scanf("%d", &x);
            root = insertNode(root, x);
            break;
        }
        case 2:
        {
            printf("Inorder traversal is: ");
            inorderTraversal(root);
            break;
        }
        case 3:
        {
            int max = findMax(root);
            printf("Maximum is : %d",max);
            break;
        }
        case 4:
        {
            int min = findMin(root);
            printf("Minimum is : %d", min);
            break;
        }
        default:
        {
            return 0;
        }
        }
    }
}