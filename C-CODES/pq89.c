#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the char:");
    scanf("%c",&ch);
    if(ch>=65&&ch<97)
    {
        printf("The char is uppercase");
    }
    else if(ch>=97&&ch<122)
    {
        printf("The char is lowercase");
    }
    else
    {
        printf("The char is special one ");

    }
}
