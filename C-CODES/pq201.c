#include<stdio.h>
int main()
{
    int n,t;
    printf("Enter the no of rows and column of sq matrix  :");
    scanf("%d %d",&n);

    int m1[n][n];

    printf("Enter the elements :");

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            t=m1[i][j];
            m1[i][j]=m1[j][i];
            m1[j][i]=t;   
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",m1[i][j]);   
        }

        printf("\n");
    }
}
