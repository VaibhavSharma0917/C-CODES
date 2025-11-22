#include<stdio.h>
int main()
{
    int i,n,x,flag=0;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:");
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }
    printf("Enter the element to be searched :");
    scanf("%d",&x);

    for(i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            
            break;
        }
        
    }

    printf("Found at index %d",i+1);
}