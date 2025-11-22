#include<stdio.h>

int sum(int n);

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int k=sum(n);
    printf("%d",k);
}

int sum(int n)
{
    if(n==1)
    {
        return 1;
    }

    else

    {
        return n+sum(n-1);
    }
}