#include<stdio.h>
int main()
{
    int r1,c1;
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r1,&c1);
    int m[r1][c1];
    int t[c1][r1];

    printf("Enter the elements in matrix:");

    
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            scanf("%d",&m[i][j]);
        }
    }



    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            t[j][i]=m[i][j];

        }
    }

    for(int j=0;j<c1;j++)
    {
        for(int i=0;i<r1;i++)
        {
            printf("%d\t",t[j][i]);
        }

        printf("\n");
    }
}
