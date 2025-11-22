#include<stdio.h>
int main()
{
    char str[30];
    int i,j,flag=1;

    printf("Enter the string :");
    scanf("%s",str);

    for(j=0;str[j]!='\0';j++);
    
    for(i=0,j=j-1;i<=j;i++,j--)
    {
        if( str[i]!=str[j])
        {
            flag=0;
            break;
        }
    }

        if(flag==1)
        {
            printf("%s is pallindrome",str);
        }  

        else
        {
            printf("%s is not pallindrome",str);
        }     
    }


