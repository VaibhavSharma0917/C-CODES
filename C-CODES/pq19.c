#include<stdio.h>
int main()
{
    int sum=0;
    for(int i=101;i>=1;i--)
    {
        if(i%2==0)
        {
            continue;
        }
        sum=sum+i;    
    }
    printf("The sum of numbers is %d\n",sum);
}
