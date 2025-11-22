#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int j=0;j<i;j++)
        {
            printf(" ");
        }

        for(int j=3;j>=i;j--)
        {
            printf("*");
        }

        for(int j=2;j>=i;j--)
        {
            printf("*");
        }

        printf("\n");
    }
}
