#include<stdio.h>
int main()
{
    int n,d,sum=0;
    printf("Enter the value of n :");
    scanf("%d",&n);
    while(n>0)
    {
        d=n%10;
        sum=sum+d;
        n=n/10;
    }
    printf("The sum of digits is %d\n",sum);
}
