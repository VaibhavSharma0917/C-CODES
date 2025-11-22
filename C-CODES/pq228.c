#include<stdio.h>
int main()
{
    int a=0,b=1,c=0,n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    do
    {
        printf("%d\t",c);
        a=b;
        b=c;
        c=a+b;
    }
    while (c<=n);
    
}