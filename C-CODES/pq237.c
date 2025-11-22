#include<stdio.h>
int main()
{
    int n,p;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the position to delete:");
    scanf("%d",&p);

    for(int i=p-1;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }

    n--;
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
}