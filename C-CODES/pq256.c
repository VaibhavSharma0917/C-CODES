#include<stdio.h>
int find_gcd(int a,int b);

int main()
{
    int a,b,k;
    printf("Enter the value of a and b:");
    scanf("%d %d",&a,&b);
    k=find_gcd(a,b);
    printf("The gcd of two nos is %d",k);    
}

int find_gcd(int a,int b)
{
    if(a%b==0)
    {
        return b;
    }

    else
    {
        return find_gcd(b,a%b);
    }
}
