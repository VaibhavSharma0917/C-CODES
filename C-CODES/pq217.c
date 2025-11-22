#include<stdio.h>
int main()
{
    char str[30];
    int i;
    printf("Enter the character:");
    scanf("%s",str);

    
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<'x')
        {
            str[i]=str[i]+3;
        }  
    }
    printf("%s",str);
}
