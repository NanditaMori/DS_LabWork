//  A 93. Write a program to implement Merge Sort using Array.

#include <stdio.h>
#define size 10
int a[size];

void merge(int low,int mid,int high)
{
    int b[size];
    int k,h=low,i=low,j=mid+1;
    while(h<=mid && j<=high)
    {
        if(a[h]<=a[j])
        {
            b[i]=a[h];
            h++;
        }
        else{
            b[i] = a[j];
            j++;
        }
        i++;
    }
    if(h>mid)
    {
        for(k=j ; k<=high ; k++)
        {
            b[i] = a[k];
            i++;
        }
    }
    else{
        for(k=h ; k <= mid ;k++)
        {
            b[i] = a[k];
            i++;
        }
    }
    for(k=low ; k <= high ;k++)
    {
        a[k] = b[k];

    }
    
}

void mergeSort(int low,int high)
{
    if(low<high)
    {
        int mid = (low+high)/2;
        mergeSort(low,mid);
        mergeSort(mid+1,high);
        merge(low,mid,high);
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
    mergeSort(low,high);

    printf("Sorted array is: [");
    for(int i=0 ; i<size ; i++)
    {
        printf(" %d ",a[i]);
    }
    printf("]");
}