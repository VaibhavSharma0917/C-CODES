#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int k=3;k>i;k--)
        {
            printf(" ");
        }
        for(int j=i;j>=1;j--)
        {
            printf("%d",j);
        }

        printf("\n");

    }
}