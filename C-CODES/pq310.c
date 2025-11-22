#include<stdio.h>
void main()
{
    int a[]={1,2,3,4,5};
    int *p;
    for(p=a; p<a+4; p++)
    {
    printf("%d",*p);
    }
}
