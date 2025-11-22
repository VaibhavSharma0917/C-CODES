// Count the no of digits 

#include<stdio.h>
int main()
{
    int n,count=0;
    printf("enter the value of n:");
    scanf("%d",&n);
    while(n>0)
    {
        n=n/10;
        count=count+1;
    }
    printf("The no of digits is %d\n",count);
}
