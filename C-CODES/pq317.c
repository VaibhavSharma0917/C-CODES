#include<stdio.h>

int power(int x, int n);

int main()
{
    int x,n;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of n:");
    scanf("%d",&n);
    int k=power(x,n);
    printf("%d",k);

    
}
int power(int x,int n)
{
    if(n==1)
    {
        return x;
    }
    else
    {
        return x* power(x,n-1);
    }
}
