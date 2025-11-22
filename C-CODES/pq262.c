#include<stdio.h>
int sum_n(int n);

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int k=sum_n(n);
    printf("The sum of %d natural nos is %d\n",n,k);
}

int sum_n(int n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return n+ sum_n(n-1);
    }   
}