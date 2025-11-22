#include<stdio.h>
int main()
{
    int n,d;
    int sum=0;
    
    printf("Enter the number :");
    scanf("%d",&n);

    int org=n;
    
    while(n>0)
    {

    d=n%10;
    sum=sum+(d*d*d);
    n=n/10;

    }

    if(sum==org)
    {
        printf("armstrong");
    }
    else
    {
        printf("not armstrong");

    }
    return 0;
}

