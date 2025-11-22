#include<stdio.h>
int main()
{
    int i;
    char str[21];
    char *ptr;
    printf("Enter the string:");
    scanf("%s",str);
    for(ptr=str;*ptr!='\0';ptr++)
    {
        printf("%c",ptr[i]);
    }
}
