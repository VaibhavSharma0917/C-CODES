#include<stdio.h>
int main()
{
    int i;
    char str[30],*ptr;
    scanf("%s",str);
    for(ptr=str;*ptr!='\0';ptr++)
    {
        printf("%c",ptr[i]);

    }
}