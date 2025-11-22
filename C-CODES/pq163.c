#include<stdio.h>
int main()
{
    for(int i=1;i<=2;i++)
    {
        for(int j=1;j<=i;j++)
        {
            if(j%2==0)
            {
                printf("%d",0);
            }
            else
            {
                printf("%d",1);
            }
        }

        printf("\n");
    }


    for(int i=3;i<=4;i++)
    {
        for(int j=1;j<=(i+1);j++)
        {
            if(j%2==0)
            {
                printf("%d",0);
            }
            else
            {
                printf("%d",1);
            }
        }

        printf("\n");
    }
}

