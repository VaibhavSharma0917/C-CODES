#include<stdio.h>
int main()
{
    int r1,c1,r2,c2;
    printf("Enter the no of rows and column in matrix 1:");
    scanf("%d %d",&r1,&c1);
    printf("Enter the no of rows and column of matrix 2:");
    scanf("%d %d",&r2,&c2);

    int m1[r1][c1];
    int m2[r2][c2];
    int m3[r1][c2];

    printf("Enter the matrix 1:");

    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }

    printf("Enter the matrix 2:");

     for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            scanf("%d",&m2[i][j]);
        }
    }

    for (int i = 0; i < r1; i++) 
    {
        for (int j = 0; j < c2; j++) 
        {
            m3[i][j] = 0;
        }
    }


    if(c1==r2)
    {
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c2;j++)
            {
                for(int k=0;k<c1;k++)
                {
                  
                    m3[i][j]+=m1[i][k]*m2[k][j];

                }
                printf("%d\t",m3[i][j]);
                    
            }

            printf("\n");
        }

    }
}