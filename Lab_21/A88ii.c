//88. Write a program to implement a Binary Search using Array. (Iterative & recursive)
//i. Recursive

#include<stdio.h>
#define size 5
int a[size];

int BinarySearch(int num,int left,int right)
{
    int middle;
    if(left <= right)
    {
        middle = (left+right)/2;
        if(a[middle] == num)
        {
            return  middle;
        }
        else if(num < a[middle])
        {
            return BinarySearch(num,left,middle-1);
        }
        else if(num > a[middle]){
            return BinarySearch(num,middle+1,right);
        }
        
    }
    return -1;
}

void main()
{
    for(int i = 0 ; i<size ; i++)
    {
        printf("Enter the value for a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    int num;
    printf("Enter a number to be searched: ");
    scanf("%d",&num);
    int left =0,right = size-1;

    int result = BinarySearch(num,left,right);
    if(result != -1)
    {
        printf("Element found at index %d",result);
    }
    else{
        printf("Not found!!");
    }
    
}