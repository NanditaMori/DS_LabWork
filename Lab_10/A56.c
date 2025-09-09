/*
    A 56. Write a program to implement a node structure for singly linked list. Read the 
data in a node, print the node.     
*/

#include <stdio.h>
#include <stdlib.h>


struct Node {
    int info;
    struct Node *link;
};

int main() {

    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    printf("Enter info for the node: ");
    scanf("%d", &newNode->info);

    
    newNode->link = NULL;

    
    printf("Node info: %d\n", newNode->info);
    printf("Node link: %p\n", newNode->link);

    
    free(newNode);

    return 0;
}

