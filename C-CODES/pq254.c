#include<stdio.h>
int fac(int n);

int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=fac(n);
    printf("%d",k);
}

int fac(int n)
{
    if(n==1)
    {
        return 1;
    }

    else
    {
       return n*fac(n-1);
    }
}


