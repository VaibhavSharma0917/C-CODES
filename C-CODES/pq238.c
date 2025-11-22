#include<stdio.h>
int main()
{
    int n,m,i;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr1[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter the value of m:");
    scanf("%d",&m);
    int arr2[m];
    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr2[i]);
    }

    int k=m+n;
    int arr3[k];

    for(int i=0;i<n;i++)
    {
        arr3[i]=arr1[i];
    }

    for(int j=0;j<m;j++)
    {
        arr3[n+j]=arr2[j];
    }

    for(i=0;i<k;i++)
    {
        printf("%d",arr3[i]);
    }
}
