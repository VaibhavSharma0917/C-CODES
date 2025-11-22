/*Bubble sorting in a array */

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

    printf("The array elements before bubble sorting are :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }

    printf("\n");

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }

    printf("The bubble sorted array is :\n");

    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }
}
