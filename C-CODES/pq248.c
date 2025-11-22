#include<stdio.h>
int sum_digits(int n);
int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=sum_digits(n);
    printf("The sum of Digits is %d\n",k);
}

int sum_digits(int n)
{
    int d,sum=0;

    while(n>0)
    {
        d=n%10;
        sum=sum+d;
        n=n/10;
    }

    return sum;
}