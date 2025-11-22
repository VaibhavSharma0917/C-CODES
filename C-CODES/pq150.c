#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter the no of elements :");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the array elements :");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);

    }

    for(i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }

    printf("The sum of array is %d\n",sum);


}
