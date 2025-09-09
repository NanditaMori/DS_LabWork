//88. Write a program to implement a Binary Search using Array. (Iterative & recursive)
//i. Iterative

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
    int flag = 0;

    int left=0;
    int right = size-1;
    int middle;
    while(left<=right)
    {
        middle = (left+right)/2;
        if(a[middle]==num)
        {
            printf("Found at index %d",middle);
            flag =1;
            break;
        }
        else if(num < a[middle])
        {
            right = middle-1;
        }
        else if(num > a[middle]){
            left = middle+1;
        }
    }
    if(!flag == 1)
    {
        printf("Not found!!");
    }
}