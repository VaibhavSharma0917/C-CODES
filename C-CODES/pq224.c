#include<stdio.h>

int fac(int n);
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    fac(n);
    
}
int fac(int n)
{
    int fac=1;
    for(int i=1;i<=n;i++)
    {
        fac=fac*i;
    }
    printf("%d",fac);
    
}
