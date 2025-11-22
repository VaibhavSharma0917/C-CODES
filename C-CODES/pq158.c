// searching of an element

#include<stdio.h>
int main()
{
    int i,n,x,flag=0;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the elements :");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the elements to search:");
    scanf("%d",&x);

    for(i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            flag=1;
            break;
        }
    }

    if(flag==1)
    {
        printf("%d Found at position %d",x,i+1);
    }

    else
    {
        printf("Not found ");
    }
}
