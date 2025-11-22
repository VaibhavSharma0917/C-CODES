#include<stdio.h>
int main()
{
    char str[30];
    printf("Enter the string:");
    scanf("%[^\n]",str);

    printf("Hello! Mr.%s",str);
}
