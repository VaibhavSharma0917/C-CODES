#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr1[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    int arr2[n];

    for(i=0,j=n-1;i<n;i++,j--)
    {
        arr2[j]=arr1[i];
    }

    for(i=0;i<n;i++)
    {
        printf("%d",arr2[i]);
    }
}