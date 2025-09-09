//  B 28. Write a program to delete duplicate numbers from an array.

#include <stdio.h>

void main()
{
    int size;
    printf("Enter size of array: ");
    scanf("%d",&size);
    int a[size];
    for(int i=0 ; i < size ; i++)
    {
        printf("Enter the value of a[%d] : ",i);
        scanf("%d",&a[i]);
    }

    int l;
    for(int i = 0 ; i<size ; i++)
    {
        for(int j = i+1 ; j<size ; j++)
        {
            if(a[i] == a[j])
            {
                l = j+1;
                for(int k=j ; k<size ; k++)
                {
                    a[k] = a[l];
                    l++;
                }
                size--;
                j--;
            }
        }
    }

    printf("New Array is : [ ");
    for (int i = 0; i < size; i++) {
      printf("%d ", a[i]);
    }
    printf("]");

}