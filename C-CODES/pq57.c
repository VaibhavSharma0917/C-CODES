#include<stdio.h>
int main()
{
    unsigned long long a ,b;
    printf("Enter the first number:");
    scanf("%llu", &a);
    printf("Enter the second number:");
    scanf("%llu", &b);
    unsigned long long sum =a+b;
    printf("The sum is %llu \n", sum);
}
