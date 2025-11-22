#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the number of elements :");
    scanf("%d",&n);
    int arr1[n];
    int arr2[n];
    int arr3[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
        scanf("%d",&arr2[i]);
    }
    for(i=0;i<n;i++)
    {
        arr3[i]=arr2[i]+arr1[i];
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",arr3[i]);

    }


        
    
    
    
}