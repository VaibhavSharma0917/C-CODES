#include<stdio.h>
int main()
{
    int n,fac=1;

    printf("enter the value of n :");
    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
        fac=fac*i;
    }
    printf("factorial of a no is %d\n",fac);
}
