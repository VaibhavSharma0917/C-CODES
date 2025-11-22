#include<stdio.h>
int main()
{
    char str[30];
    int flag=1,i,j;
    printf("Enter the string:");
    scanf("%s",str);

    for(i=0;str[i]!='\0';i++);

    for(j=0,i=i-1;j<=i;j++,i--)
    {
        if(str[j]!=str[i])
        {
            flag=0;
            break;
        }

    }

    if(flag==1)
    {
        printf("pallindrome");
    }

    else
    {
        printf("not pallindrome");
    }
}
