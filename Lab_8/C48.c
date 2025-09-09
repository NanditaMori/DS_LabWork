/*
    C 48. Write a menu driven program to implement following operations on the 
Doubled Ended Queue using an Array 
• Insert at front end, Insert at rear end 
• Delete from front end, Delete from rear end 
• Display all elements of the queue

*/

#include <stdio.h>
# define size 5

int q[size];
int f=-1;
int r=-1;

void InsertAtFirst(int x)
{
    if(f==0)
    {
        printf("Queue Overflow !! \n");
        return;
    }
    if(f == -1)
    {
        f = 0;
        r = 0;
    }
    else{
        f = f-1;
    }
    q[f] = x;
    return;
}

void InsertAtLast(int x)
{
    if(r >= size)
    {
        printf("Queue Overflow!! \n");
        return;
    }
    r++;
    q[r] = x;
    if(f == -1)
    {
        f=0;
    }
    return;
}

int DeleteAtFirst()
{
    if(f==-1)
    {
        printf("Queue Underflow!! \n");
        return 0;
    }
    int y = q[f];
    if(f == r)
    {
        f = -1;
        r = -1;
    }
    else{
        f = f+1;
    }
    return y;
}

int DeleteAtLast()
{
    if (r == 0)
    {
        printf("Queue Underflow!! \n");
        return -1;
    }
    int y = q[r];
    if(r == f)
    {
        r = -1;
        f = -1;
    }
    else{
        r = r -1;
    }
    return y;
}

void Display()
{
    if(f == -1)
    {
        printf("Stack Underflow!! \n");
        return;
    }
    printf("[ ");
    for(int i=f ; i<=r ; i++)
    {
        printf("%d ",q[i]);
    }
    printf("] \n");
}

int main()
{
    int choice;
    while(1)
    {
        printf("Enter 1 to INSERT AT FIRST \nEnter 2 to INSERT AT LAST \nEnter 3 to DELETE AT FIRST \nEnter 4 to DELETE AT LAST \nEnter 5 to DISPLAY \n Enter your choice: \n");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            {
                int x;
                printf("Enter a value to be INSERTED AT FIRST in queue: \n");
                scanf("%d",&x);
                InsertAtFirst(x);
                break;
            }
            case 2:
            {
                int x;
                printf("Enter a value to be INSERTED AT LAST in queue: \n");
                scanf("%d",&x);
                InsertAtLast(x);
                break;
            }
            case 3:
            {
                int y = DeleteAtFirst();
                printf("Dequeued element is %d \n",y);
                break;
            }
            case 4:
            {
                int y = DeleteAtLast();
                printf("Dequeued element is %d \n",y);
                break;
            }
            case 5:
            {
                Display();
                break;
            }
            default :
            {
                return 0;
            }
        }
    }
}