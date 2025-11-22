#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:");
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }

    int max=arr[0],min=arr[0];

    for(int i=1;i<n;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
        else if(min>arr[i])
        {
            min=arr[i];
        }
    }

    printf("%d %d",max,min);    
}