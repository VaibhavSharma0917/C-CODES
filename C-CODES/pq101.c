#include<stdio.h>
int main()
{
    int sum=0;
    for(int i=0;i<=100;i++)
    {
        if(i%6==0 && i%4==0)
        {
            continue;
        }
        if(i%6==0)
        {
            sum=sum+1;
        }
    }
    printf("%d\n",sum);
}