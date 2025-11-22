#include<stdio.h>
int main()
{
    for(int i=1;i<=7;)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }

        printf("\n");

        if(i<5)
        {
            i=i+2;
        }
        else
        {
            i++;

        }
    }
}
