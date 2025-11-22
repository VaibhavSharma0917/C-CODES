#include<stdio.h>
int main()
{
    int m,n,gcd=1;
    printf("Enter the values of m and n:");
    scanf("%d %d",&m,&n);
    for(int i=1;i<=m;i++)
    {
        if(m%i==0 && n%i==0)
        {
            gcd=i;
        }
    }
    printf("%d",gcd);
}
