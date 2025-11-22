#include<stdio.h>
int main()
{
    char str[30],str2[30];
    int i;
    printf("Enter the string :");
    scanf("%s",str);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a'&& str[i]<='z')
        {
            str2[i]=str[i]-32;
        }
        else
        {
            str2[i]=str[i];
        }       
    }
        str2[i]='\0';

    printf("%s",str2);
}
