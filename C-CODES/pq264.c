#include<stdio.h>
int pow_no(int x,int n);

int main()
{
    int n,x;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of n:");
    scanf("%d",&n);
    int k=pow_no(x,n);
    printf("%d",k);  
}

int pow_no(int x,int n)
{

    if(n==1)
    {
        return x;
    }
    else
    {
        return x*pow_no(x,n-1);
    }
}
