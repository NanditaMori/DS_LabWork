// A 87. Write a program to implement a Linear Search using Array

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
    
    int num;
    printf("Enter a number to be searched: ");
    scanf("%d",&num);
    int flag=0;
    
    for(int i = 0 ; i<size ; i++)
    {
        if(a[i] == num)
        {
            printf("Found at index %d",i);
            flag = 1;
            break;
        }
    }
    if(flag == 0)
    {
        printf("Not found");
    }
}