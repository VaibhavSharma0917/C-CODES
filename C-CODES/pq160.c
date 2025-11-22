#include<stdio.h>
int main()
{
    int i,arr[20],n,p,x;
    printf("Enter the size of array :");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the position to delete :");
    scanf("%d",&p);

    for(i=p-1;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }

    n--;

    printf("The new array is :");

    for(i=0;i<=n-1;i++)
    {
        printf("%d\t",arr[i]);
    }

}


