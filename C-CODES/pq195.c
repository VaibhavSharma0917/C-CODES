#include<stdio.h>
int main()
{
    int n,r,dec=0,m=1;
    printf("Enter a binary number :");
    scanf("%d",&n);
    while(n>0)
    {
        r=n%10;
        dec=dec+r*m;
        m=m*2;
        n=n/10;
    }
    printf("%d",dec);

    }
