#include<stdio.h>
int sum_array(int arr[],int n);
int main()
{
    int n,k;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    k=sum_array(arr,n);

    printf("The sum of array elements is :%d",k);

}
int sum_array(int arr[],int n)
{
    int sum=0;

    for(int i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }

    return sum;
}