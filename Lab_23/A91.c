//91. Write a program to implement Insertion Sort using Array. 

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
    
    int i=1,key,j;
    while(i<size)
    {
        key = a[i];
        j = i-1;
        while(j>=0 && a[j]>key)
        {
            a[j+1] = a[j];
            j = j-1;
        }
        a[j+1]=key;
        i++;
    }
    
    printf("Sorted array is: [");
    for(int i=0 ; i<size ; i++)
    {
        printf(" %d ",a[i]);
    }
    printf("]");
}