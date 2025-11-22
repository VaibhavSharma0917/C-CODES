#include<stdio.h>

int prime_comp(int n);

int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=prime_comp(n);
    
    if(k==1)
    {
        printf("The no is prime");
    }

    else if(k==0)
    {
        printf("The no is composite");
    }
}

int prime_comp(int n)
{
    int i,count=0;

    for(i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count++;
        }
    }

    if(count==2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

