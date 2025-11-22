#include<stdio.h>
int main()
{
    char str[30],str2[30];
    int i,j;
    printf("Enter the string :");
    scanf("%s",str);
    printf("Enter the string 2 :");
    scanf("%s",str2);

    for(i=0,j=0;str[i]!='\0' && str2[j]!='\0';i++,j++)
    {
        if(str[i]!=str2[j])
        {
            break;
        }
       
    }

    if(str[i]=='\0'&& str2[j]=='\0')
    {
        printf("Strings are equal");
    }

    else
    {
        printf("Strings are unequal");
    }

}
