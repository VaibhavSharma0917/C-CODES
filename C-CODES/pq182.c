// copy string 

#include<stdio.h>
int main()
{
    char str[30],i,str2[30];
    printf("Enter the string:");
    scanf("%[^\n]",str);

    for(int i=0;str[i]!='\0';i++)
    {
        str2[i]=str[i];
    }

    printf("%s",str2);
}

