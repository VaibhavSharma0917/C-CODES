#include<stdio.h>
int max(int a,int b,int c);

int main()
{
    int a,b,c,k;
    printf("Enter the three nos:");
    scanf("%d %d %d",&a,&b,&c);
    k=max(a,b,c);
    printf("The max of the three nos is %d\n",k);
}

int max(int a,int b,int c)
{
    if(a>b)
    {
        if(a>c)
        {
            return a;
        }
        else
        {
            return c;
        }
    }

    else if(b>c)
    {
        return b;
    }
    else
    {
        return c;
    }
}