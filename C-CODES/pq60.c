#include<stdio.h>
int main()
{
    int a ,b,c;
    float x;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);
    x=(a)/(b-c);
    printf("The value of X is %f\n", x);
}
