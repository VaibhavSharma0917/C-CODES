#include<stdio.h>
int largest(int arr[],int n);

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    int k=largest(arr,n);
    printf("%d",k);
    
}
int largest(int arr[],int n)
{
    int i,max;
    max=arr[0];
    for(i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }    
    }

    return max;
}