#include<stdio.h>
int main()
{
    int n,x,p;
    printf("Enter the no of elements in array :");
    scanf("%d",&n);

    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the position to delete :");
    scanf("%d",&p);

    for(int i=p;i<n;i++)
    {
        arr[i-1]=arr[i];
    }

    n--;

    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

}