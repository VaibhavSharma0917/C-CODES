#include<stdio.h>
int main()
{
    int i,j;
    for(int i=5;i>=1;i=i-2)
    {
        for(j=i;j>=1;j=j-1)
        {
            printf("*");    
        }
        printf("\n");   
    }
    
    for(int i=3;i<=5;i=i-2)
    {
        if (i==-1)
        {
            break;
        }
        for(int j=i;j<=5;j++)
        {
            printf("*");
        }
        printf("\n");   
    }
}

