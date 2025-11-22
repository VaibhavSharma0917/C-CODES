#include<stdio.h>
int main()
{
    for(int i=1;i<=5;i++)
    {
       if(i>1)
       {
        if(i!=2)
        {
            for(int j=1;j<=(i+2);j++)
        {
            printf("%d",j);
        }
       }
       else
       {
        for(int j=1;j<(i+2);j++)
        {
            printf("%d",j);
        }
       }
       }
       else
       {
        for(int j=1;j<=i;j++)
        {
            printf("%d", j);
        }
       }
       printf("\n");
    }

}


