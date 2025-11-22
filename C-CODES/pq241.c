#include<stdio.h>
int main()
{
    int t,i,j;
    char str1[30];
    scanf("%s",str1);

    for(j=0;str1[j]!='\0';j++);

    for(i=0,j=j-1;i<=j;i++,j--)
    {
        t=str1[i];
        str1[i]=str1[j];
        str1[j]=t;
    }

    printf("%s",str1);
}
