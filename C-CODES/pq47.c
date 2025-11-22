#include<stdio.h>
int divisor( int n);
int divisor(int n)
{
    for(int i=1;i<=n;i++)
    {
        if (n%i==0)
        {
            printf("%d \n", i);  
        }     
    }
}
int main()
{
    int i,n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    divisor(n);
    return n;
}

