#include<stdio.h>
int main()
{
    int n =200;
    for(int i=100;i<=n;i++)
    {
        if(i%3==0 && i%5==0)
        {
            printf("%d\n",i);
        }
    }
}
