#include<stdio.h>
int palli(int n);
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    palli(n);
}
int palli(int n)
{
    int d,rev=0;
    int org=n;

    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n=n/10;
    }

    if(rev==org)
    {
        printf("pallidrome");
    }
    else
    {
        printf("Not pallindrome");
    }
}
