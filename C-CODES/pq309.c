#include<stdio.h>
void main()
{
     int a[]={1,2,3,4,5};
     int *p1,*p2;
     p1=a;

     printf("%u",*p1);
     printf("%u",p1);

     p2=a+3;
     
     printf("%d",p1-p2);
}
