#include<stdio.h>
int main()
{
    int a,b,gcd,c;
    printf("Enter the values of a and b :");
    scanf("%d %d",&a,&b);
    
    for(int i=1;i<=a&&i<=b;i++)
    {
        if(a%i==0 && b%i==0)

        {
            gcd=i;
        }
    }
    printf("GCD is :%d",gcd);
    return 0;
}
