#include<stdio.h>

int odd_even(int n);

int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=odd_even(n);

    if(k==1)
    {
        printf("Even");
    }

    else if (k==0)
    {
        printf("Odd");
    }

}

int odd_even(int n)
{
    if(n%2==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

