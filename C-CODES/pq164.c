#include<stdio.h>
int main()
{
    int i,n,t,j;
    printf("Enter the no of element in array :");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the no of elements:");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0,j=n-1;i<j;i++,j--)
    {
        t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }

    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
