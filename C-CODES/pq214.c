#include<stdio.h>
int main()
{
    char str[30];
    int sum=0;

    printf("Enter the string :");
    scanf("%[^\n]",str);
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]!=' ')
        {
            sum++;
        }
    }
    printf("Length of the string is %d\n",sum);
}

