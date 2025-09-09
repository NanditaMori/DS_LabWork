//  B 90. Write a program to implement Selection Sort using Array.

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

    int minIndex;
    for(int i=0 ; i<= size-2 ; i++)
    {
        minIndex = i;
        for(int j = i+1 ; j<= size-1 ; j++)
        {
            if(a[j] < a[minIndex])
            {
                minIndex = j;
            }
        }
        if(minIndex != i)
        {
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }

    printf("Sorted array is: [");
    for(int i=0 ; i<size ; i++)
    {
        printf(" %d ",a[i]);
    }
    printf("]");
}