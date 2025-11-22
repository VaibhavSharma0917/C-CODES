#include<stdio.h>
int main()
{
    int r,c,sum=0,sum2=0;
    printf("Enter the rows and column :");
    scanf("%d %d",&r,&c);

    int m[r][c];

    printf("Enter the elements :");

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
            sum+=m[i][j];
            
        }
        printf("The sum of row%d:%d\n",i,sum);
        sum=0;
    }

    
    for(int j=0;j<c;j++)
    {
        for(int i=0;i<r;i++)
        {
            sum2+=m[i][j];
            
        }
        printf("The sum of column%d:%d\n",j,sum2);
        sum2=0;
    }
  
}
