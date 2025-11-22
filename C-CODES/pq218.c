#include<stdio.h>
int main()
{
    char str[30];
    int i,j,pal=1;
    printf("Enter the string:");
    scanf("%s",str);
    for(i=0;str[i]!='\0';i++);
    
        for(j=0,i=i-1;j<=i;j++,i--)
        {
            if(str[i]!=str[j])
            {
                pal=0; 
                break;
            }
        }

        if(pal==0)
        {
            printf("The string is not a pallindrome");
        }
        else if(pal==1)
        {
            printf("The string is pallindrome");
        }
    }

