#include<stdio.h>
int main()
{
    char str[30],temp;
    int i,j;
    printf("Enter the string:");
    scanf("%s",str);
    for(i=0;str[i]!='\0';i++);
    
    for(j=0;j<i;j++,i--)
    {
      temp=str[j];
      str[j]=str[i-1];
      str[i-1]=temp;
    }

    printf("%s",str);

    }

