#include<stdio.h>
int main()
{
    int i,j,k;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d", j);       
        }
        printf(" ");
        
        for(k=i;k>=1;k--)
        {
            printf("%d", k);
        }

        printf("\n");    
    }
}
