#include<stdio.h>
int sum_digits(int n);
int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=sum_digits(n);
    printf("The sum of digits is %d\n",k);

}

int sum_digits(int n)
{
    int sum=0,d;

    while(n>0)
    {
        d=n%10;
        sum=sum+d;
        n=n/10;
    }

    return sum;
}
