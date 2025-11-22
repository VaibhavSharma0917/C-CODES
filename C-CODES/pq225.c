#include<stdio.h>
int type(int n);
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    type(n);
}

int type(int n)
{
    int count=0;

    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count++;
        }
    }
    if(count==2)
    {
        printf("prime");
    }
    else
    {
        printf("composite");
    }
}