//  C 30. WAP to replace lowercase characters by uppercase & vice-versa in a user specified string. 

#include <stdio.h>

void main()
{
    char str[20];
    printf("Enter a string : ");
    scanf("%[^\n]",str);

    for(int i = 0 ; str[i]!='\0' ; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = 32 + (char)str[i];
        }
        else if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = (char)str[i] - 32;
        }
    }

    printf("New String is : %s",str);
}