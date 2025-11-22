#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter value of A:");
    scanf("%d",&a);
    printf("Enter value of B:");
    scanf("%d",&b);
    c=a;
    a=b;
    b=c;
    printf("The values of a and b are respectivly :%d,%d\n",a,b);
}