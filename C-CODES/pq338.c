#include<stdio.h>
int main()
{
    int triplet[30][30],k,rows,columns,i,j,transpose[30][30],temp=1;

    printf("Enter the no of non zero elements :");
    scanf("%d",&k);
    printf("enter the no of rows of sparse matrix:");
    scanf("%d",&rows);
    printf("enter the no of columns of sparse matrix:");
    scanf("%d",&columns);

    

    printf("Enter the triplet matrix :");

    for(int i=0;i<k+1;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&triplet[i][j]);
        }
    }

    printf("The triplet matrix is :\n");

    for(int i=0;i<k+1;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d  ",triplet[i][j]);
        }

        printf("\n");
    }

    transpose[0][0]=columns;
    transpose[0][1]=rows;
    transpose[0][2]=k;

    for(j=0;j<columns;j++)
    {
        for(i=1;i<k+1;i++)
        {
            if(triplet[i][1]==j)
            {
                transpose[temp][0]=j;
                transpose[temp][1]=triplet[i][0];
                transpose[temp][2]=triplet[i][2];

                temp++;
            }
        }
    }

    printf("The transpose matrix is :\n");

    for(i=0;i<k+1;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d  ",transpose[i][j]);
        }
        printf("\n");
    }
}
