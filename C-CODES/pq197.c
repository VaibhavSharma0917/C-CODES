#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r,&c);
    int m1[r][c];
    int m2[r][c];
    int m3[r][c];

    printf("Enter the elements:");

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m2[i][j]);
        }
    }

    printf("The sum of two matrix is :\n");

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            m3[i][j]=m2[i][j]+m1[i][j];

            printf("%d",m3[i][j]);

            printf("\t");
        }

        printf("\n");
    }

}
