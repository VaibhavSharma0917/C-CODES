#include<stdio.h>
#include<math.h>

int main()
{
    int r,c,i,j,sum=0;
    float norm=0;
    
    printf("Enter the no of rows and column :");
    scanf("%d %d",&r,&c);
    int m[r][c];

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&m[i][j]);
        }
    }

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            sum+=m[i][j]*m[i][j];
        }

        norm=sqrt(sum);
        printf("%f\t",norm);
        sum=0;
    }

}
