#include<stdio.h>
int main()
{
    int sum=0;
    for(int i=5;i<=50;i++)
    {
        sum=sum+i;
    }
        printf("sum is %d\n",sum);

        int n;
        printf("enter the number:");
        scanf("%d",&n);
        int fact=1;
        for(int w=1;w<=n;w++)
        {
            fact=fact*w;
        }
        printf("factorial is %d\n",fact);
    }

