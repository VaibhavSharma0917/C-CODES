#include<stdio.h>
int main()
{
    int m,n,gcd;
    printf("Enter the two nos:");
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
