#include<stdio.h>
int main()
{
    for(int i=1;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf(" ");
        }

        for(int k=1;k<=i;k++)

        {
            printf("%d",k);

        }
        for(int m=i-1;m>0;m--)
        {
            printf("%d",m);
        }
        
        printf("\n");
    }
}





