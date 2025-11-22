#include<stdio.h>
void main()
{
	int x=25, *p;
	p=&x;
	*p=*p+20;
    printf("%u",*p);
	x=x+30;
    printf("%d",x);
	*p=x+*p;
	printf("%d %d", x,*p);
}
