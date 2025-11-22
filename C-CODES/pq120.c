#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the char:");
    scanf("%c",&ch);
    (ch >= 'A' && ch <= 'Z') ? printf("Uppercase\n") :
    (ch >= 'a' && ch <= 'z') ? printf("Lowercase\n") :
    (ch >= '0' && ch <= '9') ? printf("Digit\n") :
    printf("Special character\n");
  
}
