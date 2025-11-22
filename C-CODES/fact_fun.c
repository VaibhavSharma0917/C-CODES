#include<stdio.h>
int fac(int n);
int fac(int n)
{
    if (n==1)
    {
        return 1;
    }
    if (n==0)
    {
        return 1;
    }

    int facNm1=fac(n-1);
    int facN=fac(n-1)*n;
    return facN;
}
int main()
{
    printf("factorial of n is %d\n",fac(5));
}



