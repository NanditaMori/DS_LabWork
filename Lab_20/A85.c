/*
    A 85. In an array of 20 elements, arrange 15 different values, which are generated 
randomly between 1,00,000 to 9,99,999. Use hash function to generate key and 
linear probing to avoid collision. H(x) = (x mod 18) + 2. Write a program to input 
and display the final values of array. 
*/

#include <stdio.h>
#define size 10

int a[size];

void initialize()
{
    for(int i=0 ; i<size ; i++)
    {
        a[i] = -1;
    }
}

int function(int key)
{
    return key%size;
}


void contains(int key)
{
    int index = function(key);

    for(int probe=0; probe<size ; probe++)
    {
        int i = (index+probe)%size;
        if(a[i] == -1)
        {
            printf("key %d does not exists",key);
            return;
        }
        if(a[i]==key)
        {
            printf("key %d already exists",key);
            return;
        }
    }
}


void add(int key)
{
    int index = function(key);
    if(a[index] == -1)
    {
        a[index] = key;
        return;
    }
    else if(a[index]==key)
    {
        printf("Key %d already exists!! \n",key);
        return;
    }
    else{
        for (int probe=1 ; probe < size ; probe++)
        {
            int i = (index+probe)%size;
            if(a[i] == -1)
            {
                a[i] = key;
                return;
            }
            if(a[i]==key)
            {

                return;
            }
        }
    }
}



void display()
{
    printf("[ ");
    for(int i=0 ; i< size ; i++)
    {
        printf("%d ",a[i]);
    }
    printf("] \n");
}



void main()
{
    initialize();
    add(10);
    add(10);
    add(20);
    add(45);
    add(44);
    display();
    contains(55);
}
