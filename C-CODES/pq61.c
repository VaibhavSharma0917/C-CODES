#include<stdio.h>
int sum(int a , int b);
int sum(int a , int b)
{
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    int sum=a+b;
    printf("%d+%d=%d\n", a,b,sum);  
}
int main()
{
    sum(25,30);
}
