#include<stdio.h>
int calc_fac(int n);
int calc_fac(int n)
{
   int i,fac=1;
   for(i=1;i<=n;i++)
   {
    fac=fac*i;
   }
   return fac;
}
int main()
{
    printf("The factorial of the number is %d\n",calc_fac(5));
}
