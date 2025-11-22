#include<Stdio.h>
int main()
{
    int n,arr[10],i,temp,j;
    printf("Enter the no of elements in array:\n");
    scanf("%d",&n);

    printf("Enter the elements :\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("The array elements before insertion sort are :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }

    printf("\n");

    for(i=1;i<n;i++)
    {
        temp=arr[i];

        for(j=i-1;j>=0 && temp<arr[j];j--)
        {
            
            
                arr[j+1]=arr[j];
            
        }
        j++;

        arr[j]=temp;
    }

    printf("The sorted elements are :\n");

    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
