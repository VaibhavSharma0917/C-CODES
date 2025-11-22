#include<stdio.h>
int sum_digits(int n);
int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    k=sum_digits(n);
    printf("The sum of digits is %d\n",k);

}

int sum_digits(int n)
{
   if(n==0)
   {
    return 0;
   }
   else
   {

    return(n%10+sum_digits(n/10));
   }
}
