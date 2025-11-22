#include<stdio.h>
int main()
{
    int n,count=1;
    printf("Enter the value of n :");
    scanf("%d",&n);
    int i=1;
    while(i<=n)
    {
        count=count*i;

        i+=1;
    }

    printf("The value of factorial of a no is %d\n",count);
}
