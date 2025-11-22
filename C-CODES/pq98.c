#include<stdio.h>
int main()
{
   int x,y;
   printf("Enter the value of x:");
   scanf("%d",&x);
   (x<0?printf("%d\n",-1):x==0?printf("%d\n",0):x>0?printf("%d\n",1):printf("%d\n","error"));
   
}
