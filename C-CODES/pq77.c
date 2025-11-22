#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
   int a= n/1000;
   int b=(n%1000)/100;
   int c= (n%100)/10;
   int d= (n%10);
   printf("The sum is %d\n",a+b+c+d);
}
