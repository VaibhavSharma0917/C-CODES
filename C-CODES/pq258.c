#include<stdio.h>
int sum(int arr[][3],int r,int c);

int main()
{
    int r,c;
    printf("Enter the value of r and c :");
    scanf("%d %d",&r,&c);

    int arr[r][c];

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    int k=sum(arr,r,c);

    printf("The sum of array elements is %d",k);  
}


int sum(int arr[][3],int r,int c)
{
    int sum=0;
    
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            sum=sum+arr[i][j];
        }
    }

    return sum;
}
