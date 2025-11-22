#include<stdio.h>
void arr_asc(int arr[],int n);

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

    arr_asc(arr,n);

    for(int i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}


void arr_asc(int arr[],int n)
{
    int t;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<(n-i)-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }   
    }
}
