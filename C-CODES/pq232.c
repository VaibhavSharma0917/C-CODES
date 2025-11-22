#include<stdio.h>
int main()
{
    int m,n,lcm,max;
    printf("Enter the two nos:");
    scanf("%d %d",&m,&n);
    max=(m>n)?m:n;
    while(1)
    {
        if(max%m==0 && max%n==0)
        {
            lcm=max;
            break;
        }
        else
        {
            max++;
        }
    }

    printf("The lcm of nos is %d",lcm);
}
