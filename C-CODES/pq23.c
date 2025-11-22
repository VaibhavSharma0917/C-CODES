#include<stdio.h>
int main()
{
    int n,a,b,c;
    printf("Enter value of N:");
    scanf("%d",&n);
    a=n/100;
    b=(n%100)/10;
    c=n%10;
    printf("The sum of digits is:%d\n",(a+b+c));
}
