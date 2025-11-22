#include<stdio.h>
int main()
{
    char str[30];
    printf("Enter the string :");
    scanf("%[^\n]",str);
    int w=0,c=0,s=0,i;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==' ')
        {
            w++;
        }
        else if(str[i]=='.'|| str[i]=='?'|| str[i]=='!')
        {
            s++;
        }
        else
        {
            c++;
        }
    }

    printf("%d %d %d",c,w,s);
}
