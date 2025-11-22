#include<stdio.h>
int main()
{
    int i,j;
    for(int i=1;i<=7;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(i%2==0)
            {
                printf("break line");
                break;
            }
            else
            {
                printf("*");
            }
        }
        printf("\n");
    }  
}