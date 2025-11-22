#include<Stdio.h>
int main()
{
    int n,arr[10],i,temp,j,min;
    printf("Enter the no of elements in array:\n");
    scanf("%d",&n);

    printf("Enter the elements :\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("The array elements before selection sorting are :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }

    printf("\n");

    for(i=0;i<n-1;i++)
    {
        min=i;

        for(j=i+1;j<n;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }

            if(i!=min)
            {
                temp=arr[i];
                arr[i]=arr[min];
                arr[min]=temp;
            }
        }
    }

    printf("The sorted array is :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    
    }
}
