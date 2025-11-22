#include<stdio.h>
int main()
{
    int j,k;
    int sum=0;
   
    for(j=1;j<=25;j++)
    {
        k=j*j;
        
        sum=sum+k;
    }
    printf("The sum till first 25 nos is :%d\n",sum);
    }
