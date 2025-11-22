#include<stdio.h>
int absolute(int n);
int absolute(int n)
{
    if(n<0)
    {
        n=-(n);
        printf("%d", n);   
    }
    else
    {
        printf("%d", n);
    }
}

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    absolute(n);
    return n;
}
