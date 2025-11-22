#include<stdio.h>
int main()
{
    char str[30];

    printf("Enter the string :");
    scanf("%[^\n]",str);

    for(int i=0;str[i]!='\0';i++)
    {
        printf("%c",str[i]);
        printf("\n");
    }
}