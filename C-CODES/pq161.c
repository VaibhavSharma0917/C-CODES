#include<stdio.h>
int main()
{
    int m,n,i,j,arr,sum;
    printf("Enter the no of element in array :");
    scanf("%d",&m);

    int arr1[m];
    int arr2[m];
    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr1[i]);
    }
    for(int j=0;j<m;j++)
    {
        scanf("%d",&arr2[j]);
    }

    printf("\n");

    for(i=0,j=0;i<m,j<m;i++,j++)
    {
        sum=arr1[i]+arr2[j];
        printf("%d\t",sum);
    }
}   

