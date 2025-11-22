#include<stdio.h>
int main()
{
    char str[30],t,i,j;
    printf("Enter the string:");
    scanf("%s",str);
    for(i=0;str[i]!='\0';i++);

    for(j=0,i--;j<i;j++,i--)
    {
        t=str[j];
        str[j]=str[i];
        str[i]=t;
    }
    printf("%s",str);
}
