#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int j=i;j<3;j++)
        {
            printf(" ");
        }

        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }

        for(int j=i-1;j<i;j--)
        {

        if(j==0)
        {
            break;
        }
        else
        {
            printf("%d",j);
        }
    }
    printf("\n");
    
    }
}
