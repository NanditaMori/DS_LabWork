//  A 89. Write a program to implement Bubble using Array. 

#include<stdio.h>

void main()
{
    int size;
    printf("Enter the size of array:");
    scanf("%d",&size);
    int a[size];
    
    for(int i = 0 ; i<size ; i++)
    {
        printf("Enter the value for a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    int ex,temp;
    int last = size -1;
    for(int i=0 ; i<size-2 ; i++)
    {
        ex=0;
        for(int j=0 ; j<size -1 ; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;

                ex++;
            }
        } 
    }
        if(ex == 0)
        {
            printf("Array is sorted, early return!!");
        }
        else{
            last = last-1;
        }

    printf("Sorted array is: [");
    for(int i=0 ; i<size ; i++)
    {
        printf(" %d ",a[i]);
    }
    printf("]");
}