#include<stdio.h>
int main()
{
    int r,c;
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r,&c);
    int m[r][c];

    printf("Enter the elements:");

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m[i][j]);
        }
    }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d",m[i][j]);

            printf("\t");
        }

        printf("\n");
    }
}
