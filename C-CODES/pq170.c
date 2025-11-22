#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter the size of array :");
    scanf("%d",&n);

    int arr[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=n-1;i>=0;i--)
    {
        printf("%d\t",arr[i]);
    }
}
