#include<stdio.h>
int main()
{
    int r,c,sum=0;
    printf("Enter the no of rows and column:");
    scanf("%d %d",&r,&c);

    int arr[r][c];

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);

        }
    }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            sum+=arr[i][j];

        }
    }

    float avg=sum/(r*c);

    printf("The avg of nos is :%.2f",avg);   
}