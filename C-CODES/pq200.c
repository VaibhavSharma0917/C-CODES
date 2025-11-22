#include<stdio.h>
int main()
{
    int r1,c1,i,j,sum=0;
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r1,&c1);
    int m[r1][c1];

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
           
            if(i==j)
            {
                sum+=m[i][j];
            }
        }
    }

    printf("The sum of diagonal elements is %d",sum);
}
