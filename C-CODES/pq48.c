#include<stdio.h>
int maximum(int a ,int b, int c);
int maximum(int a , int b, int c)
{
    if(a>b && a>c)
    {
        printf("A is maximum");

    }
    else if (b>a && b>c)
    {
        printf("B is maximum ");
    }
    else
    {
        printf("C is maximum");
    }
}
int main()
{
    int a ,b,c;
    printf("Enter the value of A :");
    scanf("%d", &a);
    printf("Enter the value of B :");
    scanf("%d", &b);
    printf("Enter the value of C :");
    scanf("%d", &c);
    maximum(a,b,c);
    return a,b,c;
}
