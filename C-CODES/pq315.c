#include<stdio.h>
int main()
{
    int *r, **s, x=10; 
r=&x;
s=&r;
printf("%d ", x);  //10
printf("%d ",*r);   //10
printf("%d ",**s); //10

}
