#include<stdio.h>
int main()
{
    char str[20];
    printf("Enter the string:");
    scanf("%[^\n]",str);
    printf("%s",str);

}
