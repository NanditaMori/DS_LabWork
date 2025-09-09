/*
    B 86. Implement a Dictionary (key, value) pair using Hash-table. 
*/

#include <stdio.h>
#define size 10

struct pair{
    char key[10];
    int value;
};

struct pair hashmap[10];

int f(char key)
{
    int index;
    for(int *i=0 ; i<strlen(key) ; i++)
    {
        index = index + key[i];
    }
    return index%size;
}

void add(char key[] , int v)
{
    int index = f(key);
    if(hashmap[index].key[10] == '0')
    {
        // strcpy(hashmap[index].key,k);
        hashmap[index].value = v;
        return;
    }
    // else if(strcmp)
}

