#include<stdio.h>
int main()
{
    int *p,*q, x=8,y=10;
    p=&x;
    *p=*p+3;
    q=&y;
    *q=*q*5;
    *p=*p+*q;

    printf("%d %d %d %d",x,y,*p,*q);

}