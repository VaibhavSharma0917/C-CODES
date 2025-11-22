#include<stdio.h>
int main()
{

int a=25;
float x=9.765;
void *vp;
vp=&a;
printf("%d\n",*((int*)vp));  //prints value 25
vp=&x;
printf("%f", *((float*)vp));  //prints value 9.765000

}