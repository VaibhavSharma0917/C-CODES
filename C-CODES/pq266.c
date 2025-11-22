#include<stdio.h>
int max_array(int arr[],int n);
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

    k=max_array(arr,n);
    printf("The maximum element of array is %d",k);

}

int max_array(int arr[],int n)
{
    int max=arr[0];
    for(int i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }

    return max;
   
}