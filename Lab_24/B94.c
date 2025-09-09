//  B 94. Write a program to implement Quick Sort using Array.

//  A 93. Write a program to implement Merge Sort using Array.

#include <stdio.h>
#define size 10
int a[size];

void quickSort(int low,int high)
{
    int i,j,key;
    int flag = 1;
    if(low < high)
    {
        i = low;
        j = high +1;
        key = a[low];

        while(flag == 1)
    {
        i++;
        while(a[i]<key)
        {
            i++;
        }
        j--;
        while(a[j]>key)
        {
            j--;
        }
        if(i<j)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
        else{
            flag = 0;
        }
    }
    int temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quickSort(low,j-1);
        quickSort(j+1,high);
    }
    
}

void main()
{
    for(int i = 0 ; i<size ; i++)
    {
        printf("Enter the value for a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    int low=0,high=size-1;
    quickSort(low,high);

    printf("Sorted array is: [");
    for(int i=0 ; i<size ; i++)
    {
        printf(" %d ",a[i]);
    }
    printf("]");
}