// Length of string

#include<stdio.h>
int main()
{
    char str[30],c=0;
    printf("Enter the string:");
    scanf("%[^\n]",str);
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]!=' ')
        {
            c++;
        }
    }
    printf("%d",c);
}