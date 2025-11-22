#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the no of elements :");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the elements:");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("The even elements are:");

    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            printf("%d\t",arr[i]);
        }
    }   
}
