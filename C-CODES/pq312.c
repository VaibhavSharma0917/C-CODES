#include<stdio.h>
void main()
{
	int x=20, y=30,*q, *p;
	p=&x;
	q=&y;
	x=*p+y;
	y=*q+30;
	*p=*p+*q;
	*q=*p+20;
	*p=*q;
	*p=*p+20;
	*q=*q+30;
	printf("%d %d %d %d", x,y,*p,*q);
}
