#include<stdio.h>
int main()
{
    int r1,c1;
    printf("Enter the value of r1 & c1:");
    scanf("%d %d",&r1,&c1);
    int m1[r1][c1];
    int t[c1][r1];


    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }

    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            t[j][i]=m1[i][j];
        }
    }

    
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("%d\t",t[i][j]);
        }

        printf("\n");
    }
}