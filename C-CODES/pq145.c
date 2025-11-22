#include<stdio.h>
int main()
{
    int n,sum=0;
    do
    {
        printf("Enter the number :");
        scanf("%d",&n);
        sum=sum+n;
    } while (sum<=100);
    
    printf("The final sum is %d\n",sum);

 
}
