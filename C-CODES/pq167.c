#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int k=i;k>1;k--)
        {
            printf(" ");
        }

        for(int j=i;j<=3;j++)
        {
            printf("*");
        }

        for(int j=i;j<3;j++)
        {
            printf("*");
        }

        printf("\n");
    }
}
