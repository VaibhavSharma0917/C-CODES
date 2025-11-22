#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int j=3;j>i;j--)
        {
            printf(" ");
        }
        for(int k=i;k>=1;k--)
        {
            printf("%d",k);
        }

        printf("\n");
    }
}
