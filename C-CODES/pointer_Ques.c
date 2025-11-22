#include<stdio.h>
void maths(int *a, int *b);
void maths(int *a, int *b)
{
    int sum=*a+*b;
    int prod=(*a)*(*b);
    int avg =(*a+*b)/2;
    printf("%d\n%d\n%d\n", sum,prod,avg);
}
int main()
{
    int x=3;
    int y=4;
    maths(&x,&y);
}


