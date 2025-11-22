#include<stdio.h>
int main()
{
    int n;
    int count=0;
    printf("ENTER THE NUMBER:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count=count+1;
        }
    }
        if(count>2)
        {
            printf("THE NUMBER IS COMPOSITE");
        }
        else
        {
            printf("THE NUMBER IS PRIME");

        }
}

