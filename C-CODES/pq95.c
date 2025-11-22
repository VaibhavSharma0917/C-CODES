#include<stdio.h>
int main()
{
   int a=0,b=3,c=0,d=2,e=1,f=9,g=4,h;
   h=a?b:(c?d:(e?g:f));
   printf("%d",h);

}
