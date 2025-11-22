#include<stdio.h>
int reverse(int n);
int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=reverse(n);
    printf("The reverse of number is %d\n",k);
}

int reverse(int n)
{
    int rev=0,d;

    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n=n/10;
    }

    return rev;
}
