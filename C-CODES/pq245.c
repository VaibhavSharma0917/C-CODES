#include<stdio.h>
int main()
{
    int r1,c1;
    printf("Enter the value of r1 & c1:");
    scanf("%d %d",&r1,&c1);
    int m1[r1][c1];
    
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            scanf("%d",&m1[i][j]);
        }
    }

     
    for(int i=0;i<r1;i++)
    {
        int row=0;

        for(int j=0;j<c1;j++)
        {
            row=row+m1[i][j];
            
        }
        printf("%d\t",row);
    }

     
    for(int i=0;i<r1;i++)
    {
        int col=0;

        for(int j=0;j<c1;j++)
        {
            col=col+m1[j][i];
            
        }
        printf("%d\t",col);
    }
}