#include<stdio.h>
int main()
{
    int i,n;
    int sum=0;
    printf("Enter the no of elements in array:");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the elements:");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }

    printf("The sum of the elemnents of array is %d\n",sum);
     
}
