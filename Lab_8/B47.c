/*
    B 47. Write a menu driven program to implement following operations on a circular
queue using an Array
• Insert
• Delete
• Display all elements of the queue
*/

#include <stdio.h>
# define size 4

int q[size];
int f=-1;
int r=-1;

void Enqueue(int y)
{
    if(r == size-1)
    {
        r = 0;
    }
    else{
        r = r + 1;
    }
    if(f == r)
    {
        printf("Queue Overflow!! \n");
        return;
    }
    q[r]=y;
    if(f == -1)
    {
        f = 0;
    }
    return;
}

int Dequeue()
{
    if(f == -1)
    {
        printf("Queue Underflow");
        return -1;
    }
    int y = q[f];
    if(f == r)
    {
        f=-1;
        r=1;
        return -1;       
    }
    if(f == size-1)
    {
        f = 0;
    }
    else{
       f = f + 1;
    }
    return y;
}

void Display()
{
    if(f == -1)
    {
        printf("Queue Underflow!! \n");
        return;
    }
    printf("[ ");
    for(int i=f ; i!=r ; i++)
    {
        
        printf("%d ",q[i]);
        if(i == size-1)
        {
            i=-1;
        }
        
    }
        printf("%d ",q[r]);
    printf("] \n");
}

int main()
{
    while (1)
    {
        int choice;
        printf("Enter your choice: \n");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            {
                int y;
                printf("Enter a value to be INSERTED in queue: \n");
                scanf("%d",&y);
                Enqueue(y);
                break;
            }
            case 2:
            {
                int y = Dequeue();
                printf("Dequeued element is %d \n",y);
                break;
            }
            case 3:
            {
                Display();
                break;
            }
            default:
            {
                return 0;
            }
        }
    }

}