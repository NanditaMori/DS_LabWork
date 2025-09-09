//  B 29. Write a program to merge two unsorted arrays. 

#include <stdio.h>

void main()
{
    int size1,size2,size;
    printf("Enter size of array1: ");
    scanf("%d",&size1);
    int a[size1];
    printf("Enter values for array1 : \n");
    for(int i=0 ; i < size1 ; i++)
    {
        printf("Enter the value of a[%d] : ",i);
        scanf("%d",&a[i]);
    }

    printf("Enter size of array2    : ");
    scanf("%d",&size2);
    int b[size2];
    printf("Enter values for array2 : \n");
    for(int i=0 ; i < size2 ; i++)
    {
        printf("Enter the value of a[%d] : ",i);
        scanf("%d",&b[i]);
    }

    size = size1+size2;
    int array[size],j=0;
    for(int i = 0 ; i<size1 ; i++)
    {
        array[j] = a[i];
        j++;
    }
    for(int i = 0 ; i<size2 ; i++)
    {
        array[j] = b[i];
        j++;
    }

    int minIndex;
    for(int i=0 ; i<= size-2 ; i++)
    {
        minIndex = i;
        for(int j = i+1 ; j<= size-1 ; j++)
        {
            if(array[j] < array[minIndex])
            {
                minIndex = j;
            }
        }
        if(minIndex != i)
        {
            int temp = array[i];
            array[i] = array[minIndex];
            array[minIndex] = temp;
        }
    }


    printf("New Array is : [ ");
    for (int i = 0; i < size; i++) {
      printf("%d ", array[i]);
    }
    printf("]");

}